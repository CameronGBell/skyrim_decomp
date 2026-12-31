// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, CommonLibSSE-NG declarations and sibling symbol-file names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc75250 walkDependencies
// CI hash: 0xc75250 ?walkDependencies@@YAHHAEAU?$hkArray@H@@AEBUhkSerializeMultiMap@@H0AEBU?$hkArray@PEBUPatchInfo@hkVersionPatchManager@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417f0000_7_o2.cpp:47
// Adapted bodies: walkDependencies follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// curIndex, order, incoming, counter, pending, patchInfos, dependency, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Other labels: FreeFunction_c75250.h.
#include "FreeFunction_c75250.h"

// In the order array -1 marks a patch not yet seen and -2 one whose dependencies are still being walked.
std::int32_t walkDependencies(std::int32_t curIndex, hkArray<std::int32_t>& order, const DependencyMap& incoming, std::int32_t counter,
    hkArray<std::int32_t>& pending, const hkArray<const hkVersionPatchManager::PatchInfo*>& patchInfos)
{
    if (order._data[curIndex] == -1) {
        order._data[curIndex] = -2;
        PushBack(pending, curIndex);
        for (std::int32_t i = incoming.getFirstIndex(curIndex); i != -1; i = incoming.m_values._data[i].m_next) {
            const std::int32_t dependency = incoming.m_values._data[i].m_value;
            switch (order._data[dependency]) {
            case -1:
                counter = walkDependencies(dependency, order, incoming, counter, pending, patchInfos);
                break;
            case -2:
                // A cycle. NOTE: original pushes the patch and takes it off again, so the list is left as it was.
                PushBack(pending, dependency);
                --pending._size;
                break;
            }
        }
        --pending._size;
        order._data[curIndex] = counter;
        ++counter;
    }
    return counter;
}
