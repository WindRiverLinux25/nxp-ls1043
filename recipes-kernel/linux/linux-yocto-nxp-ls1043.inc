#
# Copyright (C) 2025 Wind River Systems, Inc.
#
COMPATIBLE_MACHINE:nxp-ls1043 = "nxp-ls1043"
TARGET_SUPPORTED_KTYPES:nxp-ls1043 = "standard preempt-rt"

FILESEXTRAPATHS:prepend:nxp-ls1043 := "${THISDIR}/linux-yocto:"
SRC_URI:append:nxp-ls1043 = " file://0001-arm64-kdump-fix-elfcorehdr-overlap-caused-by-reserve.patch"
