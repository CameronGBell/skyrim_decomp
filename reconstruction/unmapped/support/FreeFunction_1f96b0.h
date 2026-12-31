// Source exposure: mixed (community headers through bscore/BSTScatterTable.h; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1f96b0, Ref_1f96b0, Form_1f96b0, Cell_1f96b0, Traits_1f96b0, ScatterTable_1f96b0, FormTable_1f96b0, SubObjA_1f96b0, SubObjB_1f96b0, Manager_1f96b0, TestBit_1f96b0, AllocSubObjA_1f96b0, GetPermanentlyPersistent_1f96b0, GetCellKey_1f96b0, ProcessSubObjA_1f96b0, ProcessSubObjB_1f96b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTScatterTable.h"
#include "bscore/MemoryManager.h"

struct Ref_1f96b0
{
    std::uint8_t unk00[0x18];
    std::uint16_t flags18;
};
static_assert(offsetof(Ref_1f96b0, flags18) == 0x18, "Ref_1f96b0::flags18 offset");

inline bool TestBit_1f96b0(std::uint16_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

struct Form_1f96b0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual Ref_1f96b0* GetRef();
};

struct Cell_1f96b0;

template <class K, class V>
struct Traits_1f96b0
{
    typedef K KeyType;
    typedef V ValueType;
    typedef ScatterTableEntry<K, V> EntryType;
    typedef ScatterTableCRCHash<K> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

template <class K, class V>
class ScatterTable_1f96b0 : public BSTScatterTable<Traits_1f96b0<K, V>>
{
public:
    typedef BSTScatterTable<Traits_1f96b0<K, V>> Base;
    typedef typename Base::EntryType Entry;

    ScatterTable_1f96b0()
    {
        this->uiSize = 0;
        this->uiFree = 0;
        this->uiLastFree = 0;
        this->pSentinel = &chainEnd;
        this->kStorage.pTable = nullptr;
    }

    bool GetAt(const K& a_key, V& a_value) const
    {
        const std::uint32_t hash = Base::HashOf(a_key);
        if (this->kStorage.pTable) {
            const Entry* entry = &this->kStorage.pTable[hash & (this->uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_key) {
                        a_value = entry->Value;
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != this->pSentinel);
            }
        }
        return false;
    }

    void SetAt(const K& a_key, const V& a_value)
    {
        NoOpPreviousValueFunctor previous;
        this->SetAtImpl(a_key, a_value, previous);
    }

    static Entry chainEnd;
};

template <class K, class V>
class FormTable_1f96b0
{
public:
    bool GetAt(const K& a_key, V& a_value) const { return table.GetAt(a_key, a_value); }
    void SetAt(const K& a_key, const V& a_value) { table.SetAt(a_key, a_value); }

    std::uint64_t unk00;
    ScatterTable_1f96b0<K, V> table;
};
static_assert(sizeof(FormTable_1f96b0<std::uint32_t, void*>) == 0x30, "FormTable_1f96b0 size");

void* AllocSubObjA_1f96b0(std::size_t a_size);

struct SubObjA_1f96b0
{
    static void* operator new(std::size_t a_size)
    {
        return AllocSubObjA_1f96b0(a_size);
    }

    SubObjA_1f96b0() : flags30(0) {}

    FormTable_1f96b0<std::uint32_t, void*> forms;
    std::uint32_t flags30;
};
static_assert(sizeof(SubObjA_1f96b0) == 0x38, "SubObjA_1f96b0 size");
static_assert(offsetof(SubObjA_1f96b0, flags30) == 0x30, "SubObjA_1f96b0::flags30 offset");

struct SubObjB_1f96b0 : public FormTable_1f96b0<std::uint32_t, SubObjA_1f96b0*>
{
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
static_assert(sizeof(SubObjB_1f96b0) == 0x30, "SubObjB_1f96b0 size");

struct Manager_1f96b0 : public FormTable_1f96b0<std::uint32_t, SubObjB_1f96b0*>
{
    SubObjA_1f96b0* subObjA30;
    bool flag38;
};
static_assert(offsetof(Manager_1f96b0, subObjA30) == 0x30, "Manager_1f96b0::subObjA30 offset");
static_assert(offsetof(Manager_1f96b0, flag38) == 0x38, "Manager_1f96b0::flag38 offset");

bool GetPermanentlyPersistent_1f96b0(Ref_1f96b0* a_ref);
std::uint32_t GetCellKey_1f96b0(Cell_1f96b0* a_cell);
void ProcessSubObjA_1f96b0(SubObjA_1f96b0* a_sub, Form_1f96b0* a_form, std::uint32_t a_defaultId, std::uint32_t a_value);
void ProcessSubObjB_1f96b0(SubObjB_1f96b0* a_sub, Cell_1f96b0* a_cell, Form_1f96b0* a_form, std::uint32_t a_defaultId, std::uint32_t a_value);

void Function1f96b0(Manager_1f96b0* a_self, Cell_1f96b0* a_cell, Form_1f96b0* a_form, std::uint32_t a_defaultId, std::uint32_t a_value);  // compared: 0x1f96b0
