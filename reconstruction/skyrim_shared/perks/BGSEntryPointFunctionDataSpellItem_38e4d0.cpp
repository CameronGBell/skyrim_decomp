// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x38e4d0 BGSEntryPointFunctionDataSpellItem::Function38e4d0
// CI hash: 0x38e4d0 ?Function38e4d0@BGSEntryPointFunctionDataSpellItem@@QEAA_NPEAUTESFileView38e4d0@@@Z
// Adapted bodies: none
// a_file, value: GUESS(low)
#include "BGSEntryPointFunctionDataSpellItem_38e4d0.h"

bool BGSEntryPointFunctionDataSpellItem::Function38e4d0(TESFileView38e4d0* a_file)
{
    if (a_file->field2A0 != 4)
        return false;
    std::uint32_t value = 0;
    Func1cdd10_38e4d0(a_file, &value, 4);
    if (a_file->flag2E9 != 0) {
        ByteOrder::Swap(value);  // guess: the file flag marks payloads of the other byte order
    }
    field08 = value;
    return true;
}
