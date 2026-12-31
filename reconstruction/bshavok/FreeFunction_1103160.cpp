// Source exposure: mixed (the pinned image listing; through ContainerArray.h, CommonLibSSE-NG declarations, CrashLogger PDB names and names in the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: the Havok function that calls this one is built with the same compiler and without exceptions.
// 0x1103160 Function1103160
// Adapted bodies: none
#include "FreeFunction_1103160.h"

// Takes out every pair whose number is below two and gives its two references back. It runs from the end, since the last
// pair moves into the place of one that goes.
void Function1103160(PairArray1103160& a_pairs)
{
    constexpr std::int32_t kMinCount = 2;

    for (std::int32_t i = a_pairs._size - 1; i >= 0; i--) {
        if (a_pairs._data[i].count < kMinCount) {
            if (a_pairs._data[i].first) {
                a_pairs._data[i].first->RemoveReference();
            }
            if (a_pairs._data[i].second) {
                a_pairs._data[i].second->RemoveReference();
            }
            a_pairs.DestroyAt(i);
        }
    }
}
