// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d8600 BGSKeywordForm::~BGSKeywordForm
// Adapted bodies: none
#include "BGSKeywordForm_1d8600.h"

// The game's array delete. operator delete[], a_memory: GUESS(low); that it hands the memory to the memory manager is read from the image
inline void operator delete[](void* a_memory) noexcept
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}

inline BaseFormComponent::~BaseFormComponent() {}

// The form owns the array of keywords, but not the keywords.
BGSKeywordForm::~BGSKeywordForm()
{
    if (keywords) {
        delete[] keywords;
    }
}
