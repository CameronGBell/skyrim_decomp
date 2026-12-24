// Source exposure: mixed (the image's run-time type information; the listing of the pinned image; community declarations; Fallout 4 PDB names; sibling game-code names through BSTScatterTableKernel_12b7770.h).
// Code origin: original reconstruction from the pinned image listing; the manager's table is declared with the included table kernel
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// Adapted bodies: none.
// BGSProcedureFlightGrab, IProcedure, BSTCreateFactoryManager, AutoRegisterCreator: EXE_RTTI
// BSTScatterTableKernel, BSTScatterTableTraits, BSTScatterTableDefaultKVStorage, BSTScatterTableDefaultHashPolicy, BSTScatterTableHeapAllocator, uiSize, uiFree, uiLastFree: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; through the included header
// SetAtImpl_45c9f0: SYMBOLS(fo4-pdb) STANDIN; labels taken from ScatterTable_45c9f0.h
// RegisterBGSProcedureFlightGrab_46d710, g_procedureName_18c8870, BSTCreateFactoryManager::GetSingleton, ProcedureCreatorTable_45c9f0, pSentinel, entries, pTable, BSTCreateFactoryManager::unk00, BSTCreateFactoryManager::table: GUESS(low) STANDIN
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTScatterTableKernel_12b7770.h"
#include "../../bssystem/AutoRegisterFactory.h"
#include "../../leaves/StaticZeroTable.h"
#include "Obj178b670.h"
#include "ScatterTable_45c9f0.h"

#include <cstddef>
#include <cstdint>

extern const char g_procedureName_18c8870[];  // 0x18c8870, the name the flight grab procedure is registered under

class BGSProcedureFlightGrab;
class IProcedure;

// Creators by procedure name, with room for 256 entries in the object. The merged ScatterTable_45c9f0 declares the
// same callee, but its key is a private string type that cannot take a BSFixedString.
class ProcedureCreatorTable_45c9f0 :
    public BSTScatterTableKernel<BSTScatterTableTraits<BSFixedString, IBSTCreator<IProcedure>*,
        BSTScatterTableDefaultKVStorage, BSTScatterTableDefaultHashPolicy<BSFixedString>,
        BSTScatterTableHeapAllocator<IProcedure>, 256>>
{
public:
    ~ProcedureCreatorTable_45c9f0();

    // Stores a value under a key, over any value the key already has.
    bool SetAtImpl_45c9f0(const BSFixedString& arKey, IBSTCreator<IProcedure>* const& arValue, NoOpPreviousValueFunctor_45c9f0& arPreviousValue);

    EntryType* pSentinel;                             // 0010
    std::uint8_t entries[256 * sizeof(EntryType)];    // 0018, storage the entries are constructed in
    EntryType* pTable;                                // 1818
};
static_assert(offsetof(ProcedureCreatorTable_45c9f0, pTable) == 0x1818, "pTable offset");
static_assert(sizeof(ProcedureCreatorTable_45c9f0) == 0x1820, "table size");

// The procedure factories. AutoRegisterFactory.h names this manager without its storage.
template <>
class BSTCreateFactoryManager<BSFixedString, IProcedure, 256>
{
public:
    typedef IProcedure InterfaceType;

    static BSTCreateFactoryManager& GetSingleton()
    {
        static BSTCreateFactoryManager instance;
        return instance;
    }

    BSTCreateFactoryManager() :
        table()
    {
        table.uiSize = 0;
        table.uiFree = 0;
        table.uiLastFree = 0;
        table.pSentinel = reinterpret_cast<ProcedureCreatorTable_45c9f0::EntryType*>(Sentinel_20b10b8);
        table.pTable = nullptr;
    }

    std::uint64_t unk00;                 // 0000
    ProcedureCreatorTable_45c9f0 table;  // 0008
};
typedef BSTCreateFactoryManager<BSFixedString, IProcedure, 256> ProcedureFactoryManager;
static_assert(offsetof(ProcedureFactoryManager, table) == 0x8, "table offset");

// Sets the name of the flight grab procedure and registers its creator.
void RegisterBGSProcedureFlightGrab_46d710();  // compared: 0x46d710
