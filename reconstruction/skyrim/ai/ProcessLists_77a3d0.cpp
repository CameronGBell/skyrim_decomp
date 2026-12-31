// Source exposure: mixed (the pinned image listing; community declarations; sibling names; the merged unit named under Adapted bodies; the sources of the included bscore/BSScrapArray.h, bscore/BSSimpleList.h, bscore/BSTSingletonSDM.h, skyrim_shared/extradata/ExtraDataList_162e90.h and skyrim_shared/quest/MoviePlayer_11b2490.h, labelled there).
// Code origin: the body named under Adapted bodies is adapted from a merged unit; the rest is read from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::~BSTArray (in the header), from the merged skyrim_shared/pathfinding/NavMeshSearchFitSphere_4eaa20.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_8_f4_mbsscraparray-bstarray.cpp:249 resembles BSTArray::~BSTArray (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x77a3d0 ProcessLists::~ProcessLists
// CI hash: 0x77a3d0 ??1ProcessLists@@QEAA@XZ
#include "ProcessLists_77a3d0.h"

// Deletes the first crime of the list, when there is one, and tells whether it did.
inline bool DropHeadCrime(CrimeList& a_list)
{
    Crime* const crime = a_list.m_item;
    if (!crime) {
        return false;
    }
    delete crime;
    a_list.RemoveHead();
    return true;
}

// Empties the lists of the run time and frees the crimes that are still listed.
ProcessLists::~ProcessLists()
{
    g_array3245540.clear(false);

    for (int i = 0; i < 7; ++i) {
        CrimeList* const list = globalCrimes[i];
        if (list) {
            while (DropHeadCrime(*list)) {
            }
            delete list;
        }
    }

    aliveActorList.RemoveAll();

    g_array3245568.clear(true);
}
