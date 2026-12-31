// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventory, FindCurrentMaximumRangeItem, aeCategory, pCombatController, InventoryArray, CombatInventoryItem, CATEGORY, GetMaxRange, CheckShouldEquip, GetResource, apController, arResource: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatInventoryResourceManager, ActorValueEntry, GetActorValueEntry, CheckResource, ActorValueArray, pOwner, pInventory, fRequiredMult, fRegenTime, fAvailable, fMaximum, CombatItemResource, GetAmount, fAmount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatHandlePtr, spActor, pActor, CombatCachedActor, pCached, hHandle, CombatController, hAttacker: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, iFormFlags, iFormID, sInGameFormFlags, cFormType, Actor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTTuple, First, Second, TupleUtils, FirstObjectSortingFunctor, FindFirstGreaterEqualSorted, SortedInsert, arFunctor, arbFoundExact: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArrayBase, InsertUninitialized, BSTSmallArrayHeapAllocatorCore, Deallocate, QBuffer, QAllocSize, BSTSmallArrayHeapAllocator, BSTSmallArray, BSTArrayHeapAllocator, BSTArray, Insert, Clear, BSScrapArrayAllocator, BSTArrayAllocatorFunctor, Allocate, Reallocate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IAllocatorFunctor, InventoryItems, kCore, cBytes, cLocal, bLocal, bCachedAttacker, pCachedAttacker, iActorValue, kNoActorValue, kNoIndex, QItems, GetAttacker, hResult, g_fRequiredMult, g_fRegenTime, Slot<number>, unk<offset>: GUESS(low); names chosen here
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427, for BSTArray::~BSTArray (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; MIT)
// Setting: CRASHLOGGER_PDB(59818@2026.10.24)
// GetFloat, fValue, pName: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140088e30.cpp:96 holds the same helper as BSTArray::operator[] (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140317520.cpp:55 holds the same helper as BSTArray::operator[] (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403cae20.cpp:125 holds the same helper as BSTArray::~BSTArray (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_a_o2.cpp:694 holds the same helper as BSTArray::Clear (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140960000_8_f5_mbstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:38 holds the same helper as BSTSmallArrayHeapAllocator::BSTSmallArrayHeapAllocator (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140af0000_3_o2_mbsscraparray-bstarrayheap-bstarray.cpp:309 holds the same helper as SortedInsert (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b20000_c_f4_mbstarrayheap-bstarray.cpp:206 holds the same helper as BSTArray::Insert (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_b_f4.cpp:202 holds the same helper as BSTSmallArrayHeapAllocator::Deallocate (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_f_f5_mbstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:108 holds the same helper as BSTSmallArrayHeapAllocator::QBuffer (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_f_f4_mbsscraparray-bstarray.cpp:303 holds the same helper as FirstObjectSortingFunctor::operator() (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_d_f5_mbsscraparray-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:204 holds the same helper as BSTSmallArrayHeapAllocatorCore::QBuffer (found by the origin check; CC0-1.0)
// Resembles powerof3/CommonLibSSE@654e55f include/RE/B/BSTArray.h:451, for BSTArray::~BSTArray (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; GPL-3.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// The number of elements of an array, and the work that does not depend on their type.
class BSTArrayBase
{
public:
    // How the shared work reaches the storage of the array it is done for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t auiCount, std::uint32_t auiItemSize) const = 0;
        virtual bool Reallocate(std::uint32_t auiNewCount, std::uint32_t auiFrontCount, std::uint32_t auiShift, std::uint32_t auiBackCount, std::uint32_t auiItemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();   // external: 0xce0970
    ~BSTArrayBase();  // external: 0xce0ca0

    std::uint32_t QSize() const { return iSize; }

    // Makes room for one element at the index; false without memory.
    bool InsertUninitialized(const IAllocatorFunctor& arAllocator, void* apBuffer, std::uint32_t auiAllocSize, std::uint32_t auiIndex, std::uint32_t auiItemSize);  // external: 0xce0ab0

    std::uint32_t iSize;  // 00
};

// Forwards the calls of the shared work to one storage. Its three calls are reached only through its virtual table.
template <class A>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(A* apAllocator) : pAllocator(apAllocator) {}

    bool Allocate(std::uint32_t auiCount, std::uint32_t auiItemSize) const override;
    bool Reallocate(std::uint32_t auiNewCount, std::uint32_t auiFrontCount, std::uint32_t auiShift, std::uint32_t auiBackCount, std::uint32_t auiItemSize) const override;
    void Deallocate() const override;

    A* pAllocator;  // 08
};

// The head of a small array: the number of places, and whether they lie in the array itself.
class BSTSmallArrayHeapAllocatorCore
{
public:
    void Deallocate();  // external: 0xce2900
    void* QBuffer() { return bLocal ? static_cast<void*>(cLocal) : pBuffer; }
    const void* QBuffer() const { return bLocal ? static_cast<const void*>(cLocal) : pBuffer; }

    std::uint32_t uiAllocSize : 31;  // 00
    std::uint32_t bLocal : 1;
    union
    {
        void* pBuffer;
        char cLocal[8];
    };  // 08
};

// Storage of N bytes in the array itself, or a heap block when the elements do not fit.
template <std::uint32_t N>
class BSTSmallArrayHeapAllocator
{
public:
    BSTSmallArrayHeapAllocator()
    {
        kCore.uiAllocSize = 0;
        kCore.bLocal = 1;
    }

    std::uint32_t QAllocSize() const { return kCore.uiAllocSize; }
    void Deallocate() { kCore.Deallocate(); }
    void* QBuffer() { return kCore.QBuffer(); }
    const void* QBuffer() const { return kCore.QBuffer(); }

    union
    {
        BSTSmallArrayHeapAllocatorCore kCore;
        char cBytes[N + 8];
    };
};

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : pHeap(nullptr), pBuffer(nullptr), uiAllocSize(0) {}

    void Deallocate();  // external: 0xce11f0
    void* QBuffer() { return pBuffer; }
    const void* QBuffer() const { return pBuffer; }

    void* pHeap;                // 00
    void* pBuffer;              // 08
    std::uint32_t uiAllocSize;  // 10
};

// The storage of an array on the heap.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator() : pBuffer(nullptr), uiAllocSize(0) {}

    void* QBuffer() { return pBuffer; }
    const void* QBuffer() const { return pBuffer; }

    void* pBuffer;              // 00
    std::uint32_t uiAllocSize;  // 08
};

// An array of T in the storage A.
template <class T, class A>
class BSTArray : public A, public BSTArrayBase
{
public:
    BSTArray() {}
    ~BSTArray() { Clear(); }

    T& operator[](std::uint32_t auiIndex) { return static_cast<T*>(this->QBuffer())[auiIndex]; }
    const T& operator[](std::uint32_t auiIndex) const { return static_cast<const T*>(this->QBuffer())[auiIndex]; }

    void Clear()
    {
        if (this->QBuffer()) {
            T* pItems = static_cast<T*>(this->QBuffer());
            for (std::uint32_t i = 0; i < iSize; ++i) {
                pItems[i].~T();
            }
            this->Deallocate();
            iSize = 0;
        }
    }

    // Puts a copy of the value at the index; false without memory.
    bool Insert(std::uint32_t auiIndex, const T& arValue)
    {
        const bool bInserted = InsertUninitialized(BSTArrayAllocatorFunctor<A>(this), this->QBuffer(), this->QAllocSize(), auiIndex, sizeof(T));
        if (bInserted) {
            new (static_cast<T*>(this->QBuffer()) + auiIndex) T(arValue);
        }
        return bInserted;
    }
};

// An array whose first N elements lie in the array itself.
template <class T, std::uint32_t N>
class BSTSmallArray : public BSTArray<T, BSTSmallArrayHeapAllocator<sizeof(T) * N>>
{
};

template <class TFirst, class TSecond>
struct BSTTuple
{
    BSTTuple(const TFirst& arFirst, const TSecond& arSecond) : First(arFirst), Second(arSecond) {}
    BSTTuple(const BSTTuple& arOther) : First(arOther.First), Second(arOther.Second) {}

    TFirst First;
    TSecond Second;
};

namespace TupleUtils
{
    // Orders pairs by their first member: 1 when the left one is greater, -1 when it is smaller, else 0.
    template <class TFirst, class TSecond>
    struct FirstObjectSortingFunctor
    {
        int operator()(const BSTTuple<TFirst, TSecond>& arLeft, const BSTTuple<TFirst, TSecond>& arRight) const
        {
            int iResult = 0;
            if (arLeft.First > arRight.First) {
                iResult = 1;
            } else if (arRight.First > arLeft.First) {
                iResult = -1;
            }
            return iResult;
        }
    };
}

static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

// Finds the place of a value in a sorted array: the index of an equal element, or the place where the value goes.
template <class T, class A, class TOrder>
inline std::uint32_t FindFirstGreaterEqualSorted(const BSTArray<T, A>& arArray, const T& arValue, const TOrder& arFunctor, bool& arbFoundExact)
{
    arbFoundExact = false;
    std::uint32_t uiIndex = kNoIndex;
    if (arArray.QSize() == 0) {
        uiIndex = 0;
    } else {
        std::int32_t iHigh = static_cast<std::int32_t>(arArray.QSize()) - 1;
        std::int32_t iLow = 0;
        while (iLow <= iHigh && uiIndex == kNoIndex) {
            const std::int32_t iMid = iLow + ((iHigh - iLow) >> 1);
            const int iCompare = arFunctor(arValue, arArray[iMid]);
            if (iCompare > 0) {
                iLow = iMid + 1;
            } else if (iCompare < 0) {
                iHigh = iMid - 1;
            } else {
                uiIndex = iMid;
                arbFoundExact = true;
            }
        }
        if (uiIndex == kNoIndex) {
            uiIndex = iLow;
        }
    }
    return uiIndex;
}

// Puts a value into a sorted array and returns its index.
template <class T, class A, class TOrder>
inline std::uint32_t SortedInsert(BSTArray<T, A>& arArray, const T& arValue, const TOrder& arFunctor)
{
    bool bFoundExact;
    const std::uint32_t uiIndex = FindFirstGreaterEqualSorted(arArray, arValue, arFunctor, bFoundExact);
    // NOTE: original makes this test although the search always gives an index.
    if (uiIndex != kNoIndex) {
        arArray.Insert(uiIndex, arValue);
    }
    return uiIndex;
}

class TESForm
{
public:
    virtual ~TESForm();

    void* unk08;                     // 08
    std::uint32_t iFormFlags;        // 10
    std::uint32_t iFormID;           // 14
    std::uint16_t sInGameFormFlags;  // 18
    std::uint8_t cFormType;          // 1A
    std::uint8_t unk1B[5];           // 1B
};

class Actor : public TESForm, public BSHandleRefObject
{
};

// An actor that is known by its address or, when that is not kept, by its handle.
class CombatCachedActor
{
public:
    CombatCachedActor(const BSPointerHandle<Actor>& arHandle, Actor* apCached) : hHandle(arHandle), pCached(apCached) {}

    BSPointerHandle<Actor> hHandle;  // 00
    Actor* pCached;                  // 08
};

// Holds such an actor for as long as it is used.
template <class T>
class CombatHandlePtr
{
public:
    CombatHandlePtr(const CombatCachedActor& arCached)
    {
        if (arCached.hHandle.handle) {
            BSPointerHandleManagerInterface<T>::GetSmartPointer(arCached.hHandle, spActor);
            pActor = spActor.get();
        } else {
            pActor = arCached.pCached;
        }
    }

    T* get() const { return pActor; }

private:
    NiPointer<T> spActor;  // 00
    T* pActor;             // 08
};

// Leads one actor through a fight.
class CombatController
{
public:
    // The attacker by address when that is cached, else by handle.
    CombatCachedActor GetAttacker() const
    {
        BSPointerHandle<Actor> hResult;
        Actor* pResult;
        if (bCachedAttacker) {
            pResult = pCachedAttacker;
            hResult.handle = 0;
        } else {
            hResult = hAttacker;
            pResult = nullptr;
        }
        return CombatCachedActor(hResult, pResult);
    }

    std::uint8_t unk000[0x28];         // 000
    BSPointerHandle<Actor> hAttacker;  // 028
    std::uint8_t unk02C[0x9C];         // 02C
    std::uint32_t bCachedAttacker;     // 0C8
    std::uint32_t unk0CC;              // 0CC
    Actor* pCachedAttacker;            // 0D0
};
static_assert(offsetof(CombatController, pCachedAttacker) == 0xD0, "CombatController::pCachedAttacker offset");

// How much of an actor value the use of an item takes.
struct CombatItemResource
{
    static constexpr std::int32_t kNoActorValue = -1;

    CombatItemResource() : iActorValue(kNoActorValue), fAmount(0.0f) {}

    float GetAmount() const { return fAmount; }

    std::int32_t iActorValue;
    float fAmount;
};

// Something that an actor can use in a fight.
class CombatInventoryItem
{
public:
    enum CATEGORY
    {
        CATEGORY_COUNT = 7
    };

    virtual ~CombatInventoryItem();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual float GetMaxRange() const;  // 06
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual bool CheckShouldEquip(CombatController* apController) const;  // 0F
    virtual bool GetResource(CombatItemResource& arResource) const;  // 10
};

// What an actor can use in a fight, by category.
class CombatInventory
{
public:
    using InventoryItems = BSTArray<CombatInventoryItem*, BSTArrayHeapAllocator>;

    // The item of the category that reaches furthest among those that can be used now.
    CombatInventoryItem* FindCurrentMaximumRangeItem(CombatInventoryItem::CATEGORY aeCategory) const;  // compared: 0x824bb0

    CombatController* pCombatController;                                 // 00
    InventoryItems InventoryArray[CombatInventoryItem::CATEGORY_COUNT];  // 08
};

// Follows how much of its actor values an actor would have left.
class CombatInventoryResourceManager
{
public:
    struct ActorValueEntry
    {
        std::int32_t iActorValue;  // 0
        std::uint32_t unk4;        // 4
        float fAvailable;          // 8
        float fMaximum;            // C
    };

    CombatInventoryResourceManager(Actor* apOwner, const CombatInventory* apInventory, float afRequiredMult, float afRegenTime)
        : pOwner(apOwner), pInventory(apInventory), fRequiredMult(afRequiredMult), fRegenTime(afRegenTime)
    {
    }

    ActorValueEntry& GetActorValueEntry(CombatInventoryItem* apItem, std::int32_t aiActorValue);  // external: 0x829f30

    // Whether the actor can afford the item; if so, its cost is taken off.
    bool CheckResource(CombatInventoryItem* apItem)
    {
        CombatItemResource resource;
        if (apItem->GetResource(resource)) {
            ActorValueEntry& rEntry = GetActorValueEntry(apItem, resource.iActorValue);
            const float fAmount = resource.GetAmount();
            if (fAmount * fRequiredMult >= rEntry.fAvailable && fAmount >= fRegenTime * rEntry.fMaximum) {
                return false;
            }
            rEntry.fAvailable -= fAmount;
        }
        return true;
    }

    BSTArray<ActorValueEntry, BSScrapArrayAllocator> ActorValueArray;  // 00
    Actor* pOwner;                                                    // 20
    const CombatInventory* pInventory;                                // 28
    float fRequiredMult;                                              // 30
    float fRegenTime;                                                 // 34
};

// A setting of the game that holds a number.
class Setting
{
public:
    virtual ~Setting();

    float GetFloat() const { return fValue; }

    float fValue;         // 08
    std::uint32_t unk0C;  // 0C
    const char* pName;    // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

extern Setting g_fRequiredMult;  // external: 0x20a3470
extern Setting g_fRegenTime;     // external: 0x20a3488
