// Source exposure: mixed (community headers; the image's run-time type information; the public Fallout 4 and FNV sibling decompilations through the included headers; CrashLogger PDB names, the sibling symbol map and merged units through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d87b0 BGSKeywordForm::LoadKeywords
// Adapted bodies: none
#include "BGSKeywordForm_1d87b0.h"

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/ByteOrder.h"
#include "../../bscore/ThreadScrapBlock_3280e0.h"
#include "TESFile_262b20.h"

// The game's global array new; the matching delete below it is not used in this file.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

inline void operator delete[](void* a_memory) noexcept
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}

// Takes a block from the running thread's scrap heap.
inline void* TakeFromScrapHeap(MemoryManager& a_manager, std::size_t a_size)
{
    return GetThreadScrapHeap(&a_manager, 0)->Allocate(a_size, 8);
}

// Reads the keywords of a form from a data file: first their number, then the IDs. IDs that do not name a keyword are left out.
void BGSKeywordForm::LoadKeywords(TESFile* a_mod)
{
    AutoMemContext context(kFormTextContext);
    if (a_mod) {
        a_mod->ReadData(&numKeywords, sizeof(numKeywords));
        if (a_mod->isBigEndian) {
            ByteOrder::Swap(numKeywords);
        }
        if (numKeywords) {
            keywords = new BGSKeyword*[numKeywords];
        }
        a_mod->SeekNextSubrecord();

        FormID* const       ids = static_cast<FormID*>(TakeFromScrapHeap(MemoryManager::Instance(), sizeof(FormID) * numKeywords));
        const std::uint32_t idCount = numKeywords;
        a_mod->ReadData(ids, idCount * sizeof(FormID));
        if (a_mod->isBigEndian) {
            for (std::uint32_t i = 0; i < idCount; ++i) {
                ByteOrder::Swap(ids[i]);
            }
        }

        std::uint32_t found = 0;
        for (std::uint32_t i = 0; i < numKeywords; ++i) {
            TESForm::AddCompileIndex(ids[i], a_mod);
            TESForm* const form = TESForm::LookupByID(ids[i]);
            if (form && form->formType == FormType::Keyword) {
                keywords[found] = reinterpret_cast<BGSKeyword*>(form);
                ++found;
            }
        }
        numKeywords = found;
        ThreadScrapBlock::Deallocate(ids);
    }
}
