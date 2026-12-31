// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x172580 (reconstruction/skyrim_shared/extradata/ExtraDataList_172580.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1726c0 ExtraDataList_1726c0::SetExtraFlags
// CI hash: 0x1726c0 ?SetExtraFlags@ExtraDataList_1726c0@@QEAAXI_N@Z
// Adapted bodies: the compared body, from its look-alike 0x172580 (reconstruction/skyrim_shared/extradata/ExtraDataList_172580.cpp)
#include "ExtraDataList_1726c0.h"

// Sets or clears the given switches. A record is added only to set some, and removed once all are clear.
void ExtraDataList_1726c0::SetExtraFlags(std::uint32_t a_flags, bool a_set)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraFlags* extra = static_cast<ExtraFlags*>(GetByType(kFlags));
    if (!extra && a_set) {
        extra = new ExtraFlags();
        Add(extra);
    }
    if (extra) {
        if (a_set) {
            extra->flags |= a_flags;
        } else {
            extra->flags &= ~a_flags;
        }
        if (extra->flags == 0) {
            RemoveByType(kFlags);
        }
    }
}
