// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation through the merged NiTStringTemplateMap_f7e1e0.h, for names only; the FNV and Fallout 3 siblings, named by the origin check only; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESActorBase, TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// formType, baseTemplateForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTMap: STANDIN EXE_RTTI; the image names the map of the loop check NiTMap<TESForm*, bool>
// TESActorBase::HasTemplateLoop: GUESS(low); from what the function does
// TESNPC (named in a comment): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTMapItem, NiTMapBase, KeyToHashIndex, IsKeysEqual, SetValue, SetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged gamebryo/nimain/NiTStringTemplateMap_f7e1e0.h
// ClearValue, NewItem, GetAt, RemoveAll, uiHashSize: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); names only
// pNext, key, value, ppHashTable, uiCount, apItem, akKey, akValue, akLeft, akRight, auiHashSize, item, hash: GUESS(low)
// NiTMap::kDefaultHashSize, kActorBaseType, g_templateLoopDepth21a37dc, Functioneac790, a_size, unk*: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_0_f4.cpp:235 resembles NiTMapBase::NiTMapBase (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nitmapbase.inl:46 resembles NiTMapBase::SetAt (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitmapbase.inl:46 resembles NiTMapBase::SetAt (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_6_o2.cpp:69 resembles NiTMapBase::SetAt (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollermanager.cpp:1283 resembles NiTMapBase::GetAt (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2_2.cpp:1446 resembles NiTMapBase::GetAt (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_e_o2.cpp:602 resembles NiTMapBase::GetAt (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

void* Functioneac790(std::size_t a_size);  // callee at 0xeac790

// One entry of a hash map.
template <class TKey, class TValue>
struct NiTMapItem
{
    NiTMapItem* pNext;  // 00
    TKey        key;    // 08
    TValue      value;  // 10
};

// A hash map; the entries of a bucket form a list.
template <class TKey, class TValue>
class NiTMapBase
{
public:
    using ItemType = NiTMapItem<TKey, TValue>;

    // Makes the table; all buckets are empty.
    explicit NiTMapBase(std::uint32_t auiHashSize)
    {
        uiHashSize = auiHashSize;
        uiCount = 0;
        const std::size_t size = sizeof(ItemType*) * uiHashSize;
        ppHashTable = static_cast<ItemType**>(Functioneac790(size));
        std::memset(ppHashTable, 0, sizeof(ItemType*) * uiHashSize);
    }

    virtual ~NiTMapBase();                                                          // 00
    virtual std::uint32_t KeyToHashIndex(TKey akKey) const;                         // 01
    virtual bool          IsKeysEqual(TKey akLeft, TKey akRight) const;             // 02
    virtual void          SetValue(ItemType* apItem, TKey akKey, TValue akValue);   // 03
    virtual void          ClearValue(ItemType* apItem);                             // 04
    virtual ItemType*     NewItem();                                                // 05

    void RemoveAll();  // callee at 0x1de690

    // Stores a value under a key; a value that is there already is replaced.
    void SetAt(TKey akKey, TValue akValue)
    {
        const std::uint32_t hash = KeyToHashIndex(akKey);
        ItemType*           item = ppHashTable[hash];
        while (item) {
            if (IsKeysEqual(akKey, item->key)) {
                item->value = akValue;
                return;
            }
            item = item->pNext;
        }
        item = NewItem();
        SetValue(item, akKey, akValue);
        item->pNext = ppHashTable[hash];
        ppHashTable[hash] = item;
        ++uiCount;
    }

    // Looks a key up; false when it is not there, and the value then stays as it was.
    bool GetAt(TKey akKey, TValue& akValue) const
    {
        const std::uint32_t hash = KeyToHashIndex(akKey);
        ItemType*           item = ppHashTable[hash];
        while (item) {
            if (IsKeysEqual(akKey, item->key)) {
                akValue = item->value;
                return true;
            }
            item = item->pNext;
        }
        return false;
    }

    std::uint32_t uiHashSize;   // 08
    ItemType**    ppHashTable;  // 10
    std::uint32_t uiCount;      // 18
};

// The map with its hash and comparison functions, which are not declared again: the base has them in the same slots.
template <class TKey, class TValue>
class NiTMap : public NiTMapBase<TKey, TValue>
{
public:
    static constexpr std::uint32_t kDefaultHashSize = 37;

    NiTMap() : NiTMapBase<TKey, TValue>(kDefaultHashSize) {}
    ~NiTMap() override;  // 00
};

// Partial view: the base of every form.
class TESForm
{
public:
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B;        // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

// The form type of an actor base, TESNPC.
constexpr std::uint8_t kActorBaseType = 0x2B;

// How many calls of the loop check are running.
extern std::int32_t g_templateLoopDepth21a37dc;  // data at 0x21a37dc

// Partial view: what actors are made from.
class TESActorBase : public TESForm
{
public:
    // Whether following the templates leads back to an actor that was passed before.
    bool HasTemplateLoop();  // compared: 0x1dd010

    std::uint8_t unk1C[0x44];       // 1C
    TESForm*     baseTemplateForm;  // 60
};
static_assert(offsetof(TESActorBase, baseTemplateForm) == 0x60, "TESActorBase::baseTemplateForm offset");
static_assert(sizeof(NiTMap<TESForm*, bool>) == 0x20, "NiTMap size");
