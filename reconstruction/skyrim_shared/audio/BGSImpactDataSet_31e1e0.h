// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; Fallout 4 PDB names through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_c_f4.cpp:193
// BGSImpactDataSet, CreateDefaultImpactDataSet, AddFormToDataHandler: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LookupFormByID: GUESS(low); the name of the accepted unit skyrim/ai/BGSProcedureShoutExecState_484a40.h for the function at 0x1e5860
// g_defaultImpactDataSet31df608, g_text1831b40, kDefaultImpactDataSetID, kFormMemoryContext, a_dataHandler, a_form, a_formID, a_size: GUESS(low) STANDIN
// preloadable, impactMapCapacity, impactMapFreeCount, impactMapLastFree, impactMapSentinel, impactMapEntries, impactMapUnk28, impactMapUnk30, impactMapUnk48: GUESS(low)
// TESForm, TESDataHandler, MemoryManager, ScopedCtx_147420: declared in skyrim_shared/forms/TESForm.h, skyrim_shared/forms/TESDataHandler_1e6010.h, bscore/MemoryManager.h and leaves/ScopedCtx_147420.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../leaves/ScopedCtx_147420.h"
#include "../forms/TESForm.h"
#include "../forms/TESDataHandler_1e6010.h"

TESForm* LookupFormByID(FormID a_formID);                                  // callee at 0x1e5860
bool     AddFormToDataHandler(TESDataHandler* a_dataHandler, TESForm* a_form);  // callee at 0x1b6a70

extern const char g_text1831b40[];  // data at 0x1831b40

constexpr FormID        kDefaultImpactDataSetID = 0x276;
constexpr std::uint32_t kFormMemoryContext = 0x65;

class BGSImpactDataSet : public TESForm
{
public:
    BGSImpactDataSet();  // callee at 0x31e120

    static void CreateDefaultImpactDataSet();

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void* preloadable;                  // 20, the table pointer of the second base class
    std::uint64_t impactMapUnk28;       // 28, the hash table of the impacts starts here
    std::uint32_t impactMapUnk30;       // 30
    std::uint32_t impactMapCapacity;    // 34
    std::uint32_t impactMapFreeCount;   // 38
    std::uint32_t impactMapLastFree;    // 3C
    const void* impactMapSentinel;      // 40
    std::uint64_t impactMapUnk48;       // 48
    void* impactMapEntries;             // 50
};
static_assert(sizeof(BGSImpactDataSet) == 0x58, "BGSImpactDataSet size");

extern BGSImpactDataSet* g_defaultImpactDataSet31df608;  // data at 0x31df608
