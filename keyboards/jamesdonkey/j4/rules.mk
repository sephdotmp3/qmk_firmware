# include keyboards/jamesdonkey/common/common.mk
# SRC += led_config.c
# VPATH += $(TOP_DIR)/keyboards/jamesdonkey

include keyboards/keychron/common/wireless/wireless.mk
include keyboards/keychron/common/keychron_common.mk

VPATH += $(TOP_DIR)/keyboards/keychron/common

SRC += matrix.c
