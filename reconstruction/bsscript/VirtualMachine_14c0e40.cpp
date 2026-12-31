// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; community declarations, CrashLogger PDB names, 2013 map names and other sibling sources through the included bsscript/VirtualMachine_14b0e40.h).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14c0e40 BSScript::Internal::VirtualMachine_14c0e40::WriteArrays
// CI hash: 0x14c0e40 ?WriteArrays@VirtualMachine_14c0e40@Internal@BSScript@@QEAA_NAEAVBSStorage@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_6_f4.cpp:864
// Adapted bodies: WriteArrays, from SaveArrayTable in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_6_f4.cpp:864 (CC0-1.0)
#include "VirtualMachine_14c0e40.h"

namespace BSScript
{
namespace Internal
{
// Writes the script arrays to a save; reports a failed write and returns false after one.
bool VirtualMachine_14c0e40::WriteArrays(BSStorage& akStorage)
{
    const bool bSuccess = WriteArrayTable(akStorage);
    if (!bSuccess) {
        FormatAndPostMessage(g_str_1b2b3c0, Severity::kError);
    }
    return bSuccess;
}
}
}
