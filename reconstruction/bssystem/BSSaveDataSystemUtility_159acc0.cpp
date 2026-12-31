// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSSaveDataSystemUtility, BSSaveDataSystemUtility::Entry: EXE_RTTI
// BSSaveDataSystemUtility::Entry::Entry, BSSaveDataSystemUtility::Entry::~Entry, Buffer, Buffer::data, Buffer::length, Buffer::Buffer, unk008, unk110, unk160, unk168, unk170, unk178, unk17C, unk180, unk184, unk188, unk18A, unk190, unk198: GUESS(low)
// Entry::isModded: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x159acc0 BSSaveDataSystemUtility::Entry::Entry
// CI hash: 0x159acc0 ??0Entry@BSSaveDataSystemUtility@@QEAA@XZ
// Adapted bodies: none
#include "BSSaveDataSystemUtility_159acc0.h"

// Builds an empty entry.
BSSaveDataSystemUtility::Entry::Entry() :
    unk160(0),
    unk170(0),
    unk17C(1),
    unk180(0),
    unk184(0),
    unk188(0),
    isModded(0),
    unk18A(0),
    unk190(0),
    unk198(3)
{
}
