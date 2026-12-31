// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; names from the Fallout 4 symbol file; sibling names through the merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRegionDataObjects_2527a0: EXE_RTTI STANDIN
// TESRegionObjectList: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// ConstructSelf, GetType, Unk_05, CopyFrom, IsLoaded, a_other, a_copy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRegionObjectList::Copy, a_copyInto: SIBLING(fo4-private@1b765c70, author-permission); as in the merged TESRegionObjectList_258d90.h
// pObjects, bGeneratedObjects: SYMBOLS(fo4-pdb); as in the merged TESRegionDataObjects_252b10.h
// operator new, a_size, a_source: GUESS(low)
// TESRegionData_251d00: from TESRegionDataMap_251d00.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESRegionDataMap_251d00.h"
#include "bscore/MemoryManager.h"

// A list of the objects that a region scatters over its land. Declared only.
class TESRegionObjectList
{
public:
    // Copies the list into another one, or into a new one when none is given.
    TESRegionObjectList* Copy(TESRegionObjectList* a_copyInto);  // callee at 0x258d90
};

// The region data that says which objects a region scatters.
class TESRegionDataObjects_2527a0 : public TESRegionData_251d00
{
public:
    // Copies the base state and the object list.
    explicit TESRegionDataObjects_2527a0(const TESRegionDataObjects_2527a0* a_source) :
        TESRegionData_251d00(*a_source)
    {
        pObjects = a_source->pObjects->Copy(nullptr);
        bGeneratedObjects = a_source->bGeneratedObjects;
    }
    ~TESRegionDataObjects_2527a0() override;                                 // 00
    std::uint32_t GetType() const override;                                  // 03
    TESRegionData_251d00* ConstructSelf() override;                          // 04, compared: 0x2527a0
    void Unk_05() override;                                                  // 05
    void CopyFrom(TESRegionData_251d00* a_other, bool a_copy) override;      // 06
    bool IsLoaded() const override;                                          // 07

    // Region data comes from the engine's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    TESRegionObjectList* pObjects;           // 10
    bool                 bGeneratedObjects;  // 18
};
static_assert(sizeof(TESRegionDataObjects_2527a0) == 0x20, "TESRegionDataObjects size");
