// Source exposure: mixed (community declarations; the image's run-time type information through the included factory header; sibling game-code and Fallout 4 PDB names through the included table kernel; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the factory, its table and GetSingleton follow BGSAIWorldLocationFactory in the merged unmapped/support/FreeFunction_454a40.h; the procedure's data slots follow the merged BGSProcedureBase_45be70.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IAIWorldLocationHandle, AllocateLocation, IsRefAtLocation, IAIWorldLocation, PackageLocation, a_context: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base order of PackageLocation is read from the cast in this function
// CRC32Calculator, SizeOf64: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; other units declare other members of this class
// BGSAIWorldLocationFactory, BGSProcedureBase, IPackageData, BGSPackageDataList, IBSTCreator: from the merged headers named above and the included ones, labelled there
// AIWorldLocationContext: GUESS(medium); CommonLibSSE-NG only forward-declares a type of this name as the argument of AllocateLocation
// Function45c070, GetCreator, GetTypeName, LocationCreatorTable45c070, ProcedureDataSlot45c070, ProcedureDataSlots45c070, ProcedureCall45c070, ProcedureInfo45c070, Sentinel_20b0f08, data, uid, slots, array, count, directPointers, info, dataList, pSentinel, entries, pTable, unk00, unk08, unk10, unk14, table, instance, a_unk00, a_dataList, a_unk10, a_index, a_list, a_call, a_slot, a_location, a_name, a_crc, a_data, crc, entry, previous, handle, slot: GUESS(low)
// Slot00 to Slot1C, Slot02, Slot04 to Slot12: GUESS(low); slots this function does not call
// Adapted bodies: none known. The origin check reports AIWorldLocationContext::AIWorldLocationContext as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e50000_5_f4.cpp:436 (CC0-1.0); a trivial member-wise constructor; that file was not opened while drafting; nothing was adapted from it.
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTScatterTableKernel_12b7770.h"
#include "../../bssystem/AutoRegisterFactory.h"
#include "../../unmapped/leaves/BGSPackageDataList_44bcd0.h"

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);  // callee at 0xce25f0
};

// Marks the end of a chain; only its address is used.
extern void* Sentinel_20b0f08[];

// A place a package points to. Only the slot this function calls is named.
class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual const BSFixedString& GetTypeName() const;  // 13, the name its maker is registered under
};

// What a location is worked out from.
struct AIWorldLocationContext
{
    AIWorldLocationContext(std::uint64_t a_unk00, BGSPackageDataList* a_dataList, std::uint64_t a_unk10) :
        unk00(a_unk00), dataList(a_dataList), unk10(a_unk10)
    {
    }

    std::uint64_t       unk00;     // 00
    BGSPackageDataList* dataList;  // 08
    std::uint64_t       unk10;     // 10
};

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();  // 00
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext* a_context) = 0;  // 01
    virtual void Slot02();  // 02
    virtual bool IsRefAtLocation(AIWorldLocationContext* a_context, TESObjectREFR* a_ref) = 0;  // 03
};

// A package datum that names a place.
class PackageLocation : public IAIWorldLocationHandle, public IPackageData
{
};

// The makers of locations by name, with room for 16 entries in the object.
class LocationCreatorTable45c070 :
    public BSTScatterTableKernel<BSTScatterTableTraits<BSFixedString, IBSTCreator<IAIWorldLocation>*,
        BSTScatterTableDefaultKVStorage, BSTScatterTableDefaultHashPolicy<BSFixedString>,
        BSTScatterTableHeapAllocator<IAIWorldLocation>, 16>>
{
public:
    EntryType*   pSentinel;                      // 010
    std::uint8_t entries[16 * sizeof(EntryType)];  // 018, storage the entries are constructed in
    EntryType*   pTable;                         // 198
};
static_assert(sizeof(LocationCreatorTable45c070) == 0x1A0, "table size");

// The makers of the package locations, by name.
class BGSAIWorldLocationFactory
{
public:
    typedef IAIWorldLocation InterfaceType;
    typedef LocationCreatorTable45c070::EntryType EntryType;

    // The one factory, made on first use.
    static BGSAIWorldLocationFactory& GetSingleton()
    {
        static BGSAIWorldLocationFactory instance;
        return instance;
    }

    // Starts with an empty table.
    BGSAIWorldLocationFactory() :
        table()
    {
        table.uiSize = 0;
        table.uiFree = 0;
        table.uiLastFree = 0;
        table.pSentinel = reinterpret_cast<EntryType*>(Sentinel_20b0f08);
        table.pTable = nullptr;
    }
    ~BGSAIWorldLocationFactory();  // declared only; it runs when the program ends

    // Returns the maker registered under a_name, if any.
    IBSTCreator<IAIWorldLocation>* GetCreator(const BSFixedString& a_name) const
    {
        std::uint32_t crc;
        CRC32Calculator::SizeOf64(crc, reinterpret_cast<std::uintptr_t>(a_name.value));
        if (EntryType* const entries = table.pTable) {
            EntryType* entry = &entries[crc & (table.uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key.value == a_name.value) {
                        return entry->Value;
                    }
                    entry = entry->pNext;
                } while (entry != table.pSentinel);
            }
        }
        return nullptr;
    }

    std::uint64_t              unk00;  // 000
    LocationCreatorTable45c070 table;  // 008
};
static_assert(offsetof(BGSAIWorldLocationFactory, table) == 0x8, "table offset");

union ProcedureDataSlot45c070
{
    IPackageData* data;  // 00
    std::uint8_t  uid;   // 00
};

struct ProcedureDataSlots45c070
{
    // The datum in slot a_index, looked up in a_list when the slots hold ids.
    IPackageData* GetData(std::uint32_t a_index, const BGSPackageDataList* a_list) const
    {
        const ProcedureDataSlot45c070& slot = slots[a_index];
        return directPointers ? slot.data : a_list->GetByUID(slot.uid);
    }

    ProcedureDataSlot45c070* slots;           // 00
    std::uint64_t            unk08;           // 08
    std::uint32_t            count;           // 10
    std::uint32_t            unk14;           // 14
    bool                     directPointers;  // 18
};
static_assert(offsetof(ProcedureDataSlots45c070, directPointers) == 0x18, "directPointers offset");

struct ProcedureInfo45c070
{
    std::uint64_t       unk00;     // 00
    std::uint64_t       unk08;     // 08
    BGSPackageDataList* dataList;  // 10
};

// Only the first member is read here.
struct ProcedureCall45c070
{
    ProcedureInfo45c070* info;  // 00
};

class BGSProcedureBase
{
public:
    virtual ~BGSProcedureBase();  // 00

    // Frees the location a_location holds, then makes the one the package datum in slot a_slot names,
    // and returns that datum's location handle (null when the slot is empty).
    IAIWorldLocationHandle* Function45c070(ProcedureCall45c070* a_call, std::uint32_t a_slot, const IAIWorldLocation** a_location);

    ProcedureDataSlots45c070 slots;  // 08
};
static_assert(offsetof(BGSProcedureBase, slots) == 0x08, "slots offset");
