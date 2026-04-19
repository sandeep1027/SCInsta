TARGET := iphone:clang:16.5
INSTALL_TARGET_PROCESSES = Instagram
ARCHS = arm64

include $(THEOS)/makefiles/common.mk

TWEAK_NAME = SCInsta

SCIFLEX_PREPARED := $(shell "$(THEOS_PROJECT_DIR)/tools/prepare-sciflex.sh" "$(THEOS_PROJECT_DIR)")
SCIFLEX_ROOT = .generated/SCIFLEX/Classes

SCIFLEX_SOURCES  = $(shell find $(SCIFLEX_ROOT) -path '*/Headers' -prune -o -name '*.c'  -print)
SCIFLEX_SOURCES += $(shell find $(SCIFLEX_ROOT) -path '*/Headers' -prune -o -name '*.m'  -print)
SCIFLEX_SOURCES += $(shell find $(SCIFLEX_ROOT) -path '*/Headers' -prune -o -name '*.mm' -print)

_SCIFLEX_DIRS = $(shell find $(THEOS_PROJECT_DIR)/$(SCIFLEX_ROOT) -path '*/Headers' -prune -o -type d -print)
SCIFLEX_INCLUDE = $(foreach d,$(_SCIFLEX_DIRS),-I$(d))

$(TWEAK_NAME)_FILES = $(shell find src -type f \( -iname \*.x -o -iname \*.xm -o -iname \*.m \)) $(wildcard modules/JGProgressHUD/*.m) $(SCIFLEX_SOURCES)
$(TWEAK_NAME)_FRAMEWORKS = UIKit Foundation CoreGraphics Photos CoreServices SystemConfiguration SafariServices Security QuartzCore UserNotifications LocalAuthentication ImageIO
$(TWEAK_NAME)_PRIVATE_FRAMEWORKS = Preferences
$(TWEAK_NAME)_LIBRARIES = sqlite3 z
$(TWEAK_NAME)_CFLAGS = -fobjc-arc -Wno-unsupported-availability-guard -Wno-unused-value -Wno-deprecated-declarations -Wno-nullability-completeness -Wno-unused-function -Wno-incompatible-pointer-types -w $(SCIFLEX_INCLUDE)
$(TWEAK_NAME)_LDFLAGS = -undefined dynamic_lookup
$(TWEAK_NAME)_LOGOSFLAGS = --c warnings=none

CCFLAGS += -std=c++11 -w

include $(THEOS_MAKE_PATH)/tweak.mk
