// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling-build source; community declarations through MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_7_o2.cpp:546 (the class layout and the constructor; the destructor was written from the listing)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140210000_f_o2.cpp:57 (Find; through the merged bscore/BSTArray_ce0980.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_6_o2.cpp:479 (Find; through the same header; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_6_o2.cpp:1326 (RemoveAt and RemoveAll; through the same header; CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x872c20 CombatBehaviorThread_872c20::~CombatBehaviorThread_872c20
// Adapted bodies: none in this file; Find, RemoveAt, RemoveAll and the destructor of SmallArray_872c20, from the merged bscore/BSTArray_ce0980.h, in the included header
#include "CombatBehaviorThread_872c20.h"

// Takes the thread off its parent's list; the arrays and the stack end after it.
CombatBehaviorThread_872c20::~CombatBehaviorThread_872c20()
{
    if (parent) {
        const std::uint32_t index = parent->children.Find(this);
        if (index != kNotFound_872c20) {
            parent->children.RemoveAt(index);
        }
    }
}
