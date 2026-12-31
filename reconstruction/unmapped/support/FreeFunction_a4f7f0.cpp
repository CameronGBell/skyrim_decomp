// Source exposure: mixed (the pinned image listing; community headers, CrashLogger PDB names, sibling symbol names and sibling code through the included headers).
// Code origin: adapted in part; BSSpinLock::Lock and BSSpinLockGuard follow CommonLibSSE-NG via bscore/BSTEventSource_cf2b60.h, the rest is original from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa4f7f0 Functiona4f7f0
// Adapted bodies: BSSpinLock::Lock and BSSpinLockGuard_a4f7f0 from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT) via bscore/BSTEventSource_cf2b60.h; BSTArray::Add and BSStorage::ReadValue stand in the included headers.
#include "FreeFunction_a4f7f0.h"

// Reads a counted list of form ID and byte flag entries from storage into the locked global array.
bool Functiona4f7f0(BSStorage& a_storage)
{
    std::uint32_t count = 0;
    bool ok = a_storage.ReadValue(count) == BSStorageDefs::ErrorCode::kNone;

    Entry_a4f7f0 entry{ 0, 0 };
    std::uint8_t flagByte = 0;

    BSSpinLockGuard_a4f7f0 guard(g_state_a4f7f0.lock);
    for (std::uint32_t i = 0; i < count && ok; ++i) {
        if (ReadFormID_a4f7f0(a_storage, entry.formID) &&
            a_storage.ReadValue(flagByte) == BSStorageDefs::ErrorCode::kNone) {
            ok = true;
        } else {
            ok = false;
        }
        entry.flag = flagByte;
        g_state_a4f7f0.entries.Add(entry);
    }

    return ok;
}
