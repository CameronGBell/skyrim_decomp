// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xabd500 Objabd500::Functionabd500
// Adapted bodies: none
// CI hash: 0xabd500 ?Functionabd500@Objabd500@@SAXAEBU1@0AEAU?$hkArray@UEntryabd500@@@@1@Z
#include "Objabd500.h"

// Compare two sorted lists. A change of size at the same address counts
// as both removal and addition. The output arrays must have separate storage.
void Objabd500::Functionabd500(const Objabd500& before, const Objabd500& after,
    hkArray<Entryabd500>& removed, hkArray<Entryabd500>& added)
{
    removed._size = 0;
    added._size = 0;
    const auto* a = before.entries._data;
    const auto* endA = hkArrayOps::End(before.entries);
    const auto* b = after.entries._data;
    const auto* endB = hkArrayOps::End(after.entries);
    while (a < endA && b < endB) {
        if (a->address == b->address && a->size == b->size) {
            ++a;
            ++b;
        } else if (a->address == b->address) {
            hkArrayOps::Append(removed, *a);
            hkArrayOps::Append(added, *b);
            ++a;
            ++b;
        } else if (a->address < b->address) {
            hkArrayOps::Append(removed, *a);
            ++a;
        } else {
            hkArrayOps::Append(added, *b);
            ++b;
        }
    }
    while (a < endA) {
        hkArrayOps::Append(removed, *a);
        ++a;
    }
    while (b < endB) {
        hkArrayOps::Append(added, *b);
        ++b;
    }
}
