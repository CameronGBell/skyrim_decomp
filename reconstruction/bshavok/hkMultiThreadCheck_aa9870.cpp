// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa9870 hkMultiThreadCheck::MarkForRead
// CI hash: 0xaa9870 ?MarkForRead@hkMultiThreadCheck@@QEAAXH@Z
// Adapted bodies: none
#include "hkMultiThreadCheck_aa9870.h"

// Adds a read mark while holding the global thread-check lock; an owner that is a thread stays.
void hkMultiThreadCheck::MarkForRead(std::int32_t a_mode)
{
    if (!(markCount & 0x8000)) {
        void* section = g_threadCheckSection;
        if (section) {
            EnterCriticalSection(section);
            switch (threadId) {
            case 0xFFFFFFC1:
            case 0xFFFFFFE1:
            case 0xFFFFFFF1:
                threadId = a_mode == 1 ? 0xFFFFFFE1 : 0xFFFFFFC1;
                break;
            }
            markBitStack <<= 1;
            markCount++;
            LeaveCriticalSection(section);
        }
    }
}
