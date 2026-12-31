// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, MagicCaster, InventoryChanges, InventoryEntryData, a_entryData, TESObjectREFR::GetInventoryChanges, TESObjectREFR::GetMagicCaster, CastingSource, CastingSource::kInstant: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryChanges::IItemChangeVisitor, CastWornEnchantmentsVisitor, BSTArrayAllocatorFunctor, BSScrapArrayAllocator: EXE_RTTI; the image keeps CastWornEnchantmentsVisitor in an unnamed namespace
// InventoryChanges::VisitWornItems: GUESS(low); the name the merged unit skyrim_shared/inventory/InventoryChanges.h gives the callee
// IItemChangeVisitor::Visit, BSTArrayBase, BSScrapArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::CastWornEnchantments, TESObjectREFR::Slot00 to TESObjectREFR::Slot5B, CastWornEnchantmentsVisitor::CastWornEnchantmentsVisitor, reference, caster, entries, kWornSlotCount: GUESS(low)
// ArrayFunctor5d59b0, Alloc, Realloc, Free, scrapHeap, data, capacity, size, unk14, unk04, storage, a_functor, a_count, a_stride, a_storage, a_minimum, a_frontCount, a_shiftCount, a_backCount, a_reference, a_caster, a_source, a_visitor: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_9_f5_mbsscraparray-bstarray-nipoint3copy-nipoint3.cpp:62 resembles BSScrapArray::BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea4240.cpp:119 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class InventoryEntryData;
class MagicCaster;
class TESObjectREFR;

enum class CastingSource : std::uint32_t
{
    kInstant = 3
};

class InventoryChanges
{
public:
    class IItemChangeVisitor
    {
    public:
        virtual ~IItemChangeVisitor() {}                                   // 00
        virtual std::uint32_t Visit(InventoryEntryData* a_entryData) = 0;  // 01
    };

    void VisitWornItems(IItemChangeVisitor& a_visitor);  // callee at 0x237300, declared only
};

// Gets and frees the memory of one array.
struct ArrayFunctor5d59b0
{
    virtual bool Alloc(std::uint32_t a_count, std::uint32_t a_stride) = 0;                                                                                       // 00
    virtual bool Realloc(std::uint32_t a_minimum, std::uint32_t a_frontCount, std::uint32_t a_shiftCount, std::uint32_t a_backCount, std::uint32_t a_stride) = 0;  // 01
    virtual void Free() = 0;                                                                                                                                      // 02
    virtual ~ArrayFunctor5d59b0() {}                                                                                                                              // 03
};

template <class Storage>
struct BSTArrayAllocatorFunctor : public ArrayFunctor5d59b0
{
    explicit BSTArrayAllocatorFunctor(Storage& a_storage) :
        storage(a_storage)
    {
    }

    bool Alloc(std::uint32_t a_count, std::uint32_t a_stride) override;
    bool Realloc(std::uint32_t a_minimum, std::uint32_t a_frontCount, std::uint32_t a_shiftCount, std::uint32_t a_backCount, std::uint32_t a_stride) override;
    void Free() override;
    ~BSTArrayAllocatorFunctor() override {}

    Storage& storage;  // 08
};

// The memory of an array that lives on the thread's scrap heap.
class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() :
        scrapHeap(nullptr),
        data(nullptr),
        capacity(0)
    {
    }

    void Free();  // callee at 0xce11f0, declared only

    void*         scrapHeap;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970, declared only
    ~BSTArrayBase();  // callee at 0xce0ca0, declared only

    std::uint32_t InitialReserve(ArrayFunctor5d59b0* a_functor, std::uint32_t a_count, std::uint32_t a_stride);  // callee at 0xce09f0, declared only

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x08, "BSTArrayBase size");

template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Empty, with room for a_count elements.
    explicit BSScrapArray(std::uint32_t a_count)
    {
        size = 0;
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(*this);
        InitialReserve(&functor, a_count, sizeof(T));
    }

    ~BSScrapArray()
    {
        if (data) {
            BSScrapArrayAllocator::Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

// guess: one entry for each biped slot that an item can be worn in.
constexpr std::uint32_t kWornSlotCount = 42;

class CastWornEnchantmentsVisitor : public InventoryChanges::IItemChangeVisitor
{
public:
    CastWornEnchantmentsVisitor(TESObjectREFR* a_reference, MagicCaster* a_caster) :
        reference(a_reference),
        caster(a_caster),
        entries(kWornSlotCount)
    {
    }

    std::uint32_t Visit(InventoryEntryData* a_entryData) override;

    TESObjectREFR*      reference;  // 08
    MagicCaster*        caster;     // 10
    BSScrapArray<void*> entries;    // 18
};
static_assert(offsetof(CastWornEnchantmentsVisitor, entries) == 0x18, "CastWornEnchantmentsVisitor::entries offset");

class TESObjectREFR
{
public:
    virtual void Slot00();  // 00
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
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual MagicCaster* GetMagicCaster(CastingSource a_source);  // 5C

    InventoryChanges* GetInventoryChanges();  // callee at 0x22b2c0, declared only
    void              CastWornEnchantments();  // compared: 0x5d59b0
};
