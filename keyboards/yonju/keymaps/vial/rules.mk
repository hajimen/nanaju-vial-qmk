ifeq ($(strip $(YONJU)), kvm)
	VIA_ENABLE = no
	VIAL_ENABLE = no
	QMK_SETTINGS = no
	TAP_DANCE_ENABLE = no
	OPT_DEFS += -DPRODUCT=\"DecentKeyboards\ Yonju\ KVM\ rev\ $(REV)\"
endif
ifeq ($(strip $(YONJU)), full)
	VIA_ENABLE = yes
	VIAL_ENABLE = yes
	QMK_SETTINGS = yes
	MOUSEKEY_ENABLE = yes
	NKRO_ENABLE = yes
	JOYSTICK_ENABLE = yes
	JOYSTICK_DRIVER = digital
	COMBO_ENABLE = yes
	KEY_OVERRIDE_ENABLE = yes
	REPEAT_KEY_ENABLE = yes
	TAP_DANCE_ENABLE = yes
	OPT_DEFS += -DPRODUCT=\"DecentKeyboards\ Yonju\ rev\ $(REV)\"
endif

EXTRAKEY_ENABLE = yes
BOOTMAGIC_ENABLE = yes
CONSOLE_ENABLE = no
