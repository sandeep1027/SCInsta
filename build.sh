#!/usr/bin/env bash

set -e

CMAKE_OSX_ARCHITECTURES="arm64e;arm64"
CMAKE_OSX_SYSROOT="iphoneos"

# Building modes
if [ "$1" == "sideload" ];
then

    # Check if building with dev mode
    if [ "$2" == "--dev" ];
    then
        MAKEARGS='DEV=1'
        COMPRESSION=0
    else
        MAKEARGS='SIDELOAD=1'
        COMPRESSION=9
    fi

    # Clean build artifacts (fix root-owned .theos files from previous builds)
    sudo chown -R "$(whoami)" .theos 2>/dev/null || true
    make clean
    rm -rf .theos

    # Check for decrypted instagram ipa (pick the most recently modified if multiple exist)
    ipaFile="$(find ./packages/ -maxdepth 1 -name '*com.burbn.instagram*.ipa' -type f -printf '%T@ %f\n' 2>/dev/null | sort -rn | head -1 | cut -d' ' -f2-)"
    if [ -z "${ipaFile}" ]; then
        echo -e '\033[1m\033[0;31m./packages/com.burbn.instagram.ipa not found.\nPlease put a decrypted Instagram IPA in its path.\033[0m'
        exit 1
    fi

    echo -e '\033[1m\033[32mBuilding SCInsta tweak for sideloading (as IPA)\033[0m'

    make $MAKEARGS

    # Only build libs (for future use in dev build mode)
    if [ "$2" == "--buildonly" ];
    then
        exit
    fi

    SCINSTAPATH=".theos/obj/debug/SCInsta.dylib"
    if [ "$2" == "--devquick" ];
    then
        # Exclude SCInsta.dylib from ipa for livecontainer quick builds
        SCINSTAPATH=""
    fi

    # Create IPA File
    echo -e '\033[1m\033[32mCreating the IPA file...\033[0m'

    # Install cyan (pyzule-rw) if not already available
    if ! command -v cyan &>/dev/null; then
        echo -e '\033[1m\033[0;33mInstalling cyan (pyzule-rw)...\033[0m'
        pip install --force-reinstall https://github.com/asdfzxcvbn/pyzule-rw/archive/main.zip
    fi

    rm -f packages/SCInsta-sideloaded.ipa
    cyan -i "packages/${ipaFile}" -o packages/SCInsta-sideloaded.ipa -f $SCINSTAPATH -c $COMPRESSION -m 15.0 -du

    # Download ipapatch for the current platform (mirrors the build workflow)
    IPAPATCH_VERSION="v2.1.3"
    if [[ "$OSTYPE" == "darwin"* ]]; then
        IPAPATCH_BINARY="ipapatch.macos-arm64"
    else
        IPAPATCH_BINARY="ipapatch.linux-amd64"
    fi

    echo -e '\033[1m\033[32mDownloading ipapatch...\033[0m'
    curl -Lo ipapatch "https://github.com/asdfzxcvbn/ipapatch/releases/download/${IPAPATCH_VERSION}/${IPAPATCH_BINARY}"
    chmod +x ipapatch
    export PATH=.:$PATH

    # Patch IPA for sideloading
    ipapatch --input "packages/SCInsta-sideloaded.ipa" --inplace --noconfirm

    # Clean up downloaded binary
    rm -f ipapatch

    echo -e "\033[1m\033[32mDone, we hope you enjoy SCInsta!\033[0m\n\nYou can find the ipa file at: $(pwd)/packages"

elif [ "$1" == "rootless" ];
then
    
    # Clean build artifacts
    make clean
    rm -rf .theos

    echo -e '\033[1m\033[32mBuilding SCInsta tweak for rootless\033[0m'

    export THEOS_PACKAGE_SCHEME=rootless
    make package

    echo -e "\033[1m\033[32mDone, we hope you enjoy SCInsta!\033[0m\n\nYou can find the deb file at: $(pwd)/packages"

elif [ "$1" == "rootful" ];
then

    # Clean build artifacts
    make clean
    rm -rf .theos

    echo -e '\033[1m\033[32mBuilding SCInsta tweak for rootful\033[0m'

    unset THEOS_PACKAGE_SCHEME
    make package

    echo -e "\033[1m\033[32mDone, we hope you enjoy SCInsta!\033[0m\n\nYou can find the deb file at: $(pwd)/packages"

else
    echo '+--------------------+'
    echo '|SCInsta Build Script|'
    echo '+--------------------+'
    echo
    echo 'Usage: ./build.sh <sideload/rootless/rootful>'
    exit 1
fi