// Source exposure: mixed (pinned image listing and labelled declarations; 2013 map names; sibling source f4_decomp, only named by the origin check).
// Code origin: original reconstruction and declaration view.
// Adapted bodies: BSSpinLock::Unlock has the branches of the community body; no other is known. The origin check reports AutoMemContext::AutoMemContext as similar to the sibling body cited below (CC0-1.0); the unit was drafted from the pinned image listing, and no reuse of that body is known.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// BSSpinLock, AutoMemContext, SkyrimVM::handlePolicy: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock::owningThread, BSSpinLock::lockCount, IObjectHandlePolicy, HandlePolicy, VMHandle, VMTypeID and BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptRegistryContext, g_memoryContext_tls_0x768, AutoMemContext::previous, ScopedSpinLock, unknown layout padding: GUESS(low)
// HandleTable, capacity, freeCount, lastFree, sentinel, entries, objectHandlesLock, objectHandles, handleReferences: GUESS(low)
// GetCurrentThreadId: OBSERVED
// SkyrimVM::queuedOnUpdateEventLock, SkyrimVM::queuedOnUpdateGameEvents: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM::RegisterForUpdateGameTime: SYMBOLS(tesv-2013-map)
// BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, Acquire, Release, BSTArray, BSTArrayBase, BSTArrayBase::IAllocatorFunctor, BSTArrayBase::AddUninitialized, BSTArrayBase::QSize, BSTArrayHeapAllocator, QBuffer, QAllocSize, BSTArrayAllocatorFunctor, BSTArray::Add, BSTArray::AddUninitialized, BSTArray::ConstructItems, ArrayEqualFunctor, Find: SYMBOLS(tesv-2013-map)
// BSTBinaryHeap, FindImpl, FindInHeap, PushImpl, AdjustPriorityImpl, AdjustPriorityHelper, MoveUp, MoveDown, BSTDefaultBinaryHeap, BSTPriorityQueue, BSTPriorityQueue::Find, Push, AdjustPriority: SYMBOLS(tesv-2013-map)
// SkyrimVM::ScriptWantsUpdate and its constructor parameters, SkyrimVM::FindUpdateItemWithHandleFunctor, its operator() and QFound, SkyrimVM::ScriptUpdateCompare: SYMBOLS(tesv-2013-map)
// UpdateType, updateTime, timeToSendEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, allocation members and globals, BSTArrayNoIndex, BSTSmartPointer::ptr, BSTArrayHeapAllocator fields, ScriptWantsUpdate::refCount, FindUpdateItemWithHandleFunctor members, timing values: GUESS(low)
// SkyrimVM::UpdateQueue, SkyrimVM::GetCurrentVMDaysPassed: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp:120 resembles AutoMemContext::AutoMemContext (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140374670.cpp:13 resembles AutoMemContext::~AutoMemContext (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ac0000_c_o2.cpp:484 resembles ScopedSpinLock::~ScopedSpinLock (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_5_f4.cpp:467 resembles BSTSmartPointerIntrusiveRefCount::Acquire (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_5_f4.cpp:473 resembles BSTSmartPointerIntrusiveRefCount::Release (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427448a0.cpp:166 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427448a0.cpp:169 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14053db60.cpp:91 resembles BSTSmartPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_b_f5_mnipoint3.cpp:89 resembles BSTSmartPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14041ab50.cpp:38 resembles BSTArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4_mbsscraparray-bstarray.cpp:68 resembles BSTArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d03c10.cpp:84 resembles BSTArray::Add (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14076e5b0.cpp:119 resembles BSTArray::AddUninitialized (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b7ac70.cpp:177 resembles BSTArray::ConstructItems (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_a_o2.cpp:987 resembles Find (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:191 resembles Find (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_d_o2.cpp:592 resembles BSTBinaryHeap::PushImpl (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); same branches as the community body, as in bscore/BSSpinLock.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>
#include "BSSpinLock_336600.h"

class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t context) :
        previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = context;
    }

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = previous;
    }

private:
    std::uint32_t previous;
};

class ScopedSpinLock
{
public:
    explicit ScopedSpinLock(BSSpinLock& value) noexcept : lock(&value)
    {
        lock->Lock(0);
    }

    ~ScopedSpinLock()
    {
        // NOTE: original tests the pointer although it always has one.
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;
};

using VMHandle = std::uint64_t;
using VMTypeID = std::uint32_t;

class BSFixedString;

namespace BSScript
{
    class IObjectHandlePolicy
    {
    public:
        virtual ~IObjectHandlePolicy();
        virtual bool HandleIsType(VMTypeID typeID, VMHandle handle) const = 0;
        virtual bool IsHandleObjectAvailable(VMHandle handle) const = 0;
        virtual VMHandle EmptyHandle() const = 0;
        virtual VMHandle GetHandleForObject(VMTypeID typeID, const void* object) const = 0;
        virtual bool HasParent(VMHandle handle) const = 0;
        virtual VMHandle GetParentHandle(VMHandle handle) const = 0;
        virtual VMHandle GetHandleScriptsMovedFrom(VMHandle handle) const = 0;
        virtual void* GetObjectForHandle(VMTypeID typeID, VMHandle handle) const = 0;
        virtual void PersistHandle(VMHandle handle) = 0;
        virtual void ReleaseHandle(VMHandle handle) = 0;
        virtual void ConvertHandleToString(VMHandle handle, BSFixedString& result) const = 0;
    };
}

namespace SkyrimScript
{
    // A hash table; what its entries hold is not known.
    struct HandleTable
    {
        std::uint64_t unknown00;  // 00
        std::uint32_t unknown08;  // 08
        std::uint32_t capacity;   // 0C
        std::uint32_t freeCount;  // 10
        std::uint32_t lastFree;   // 14
        const void* sentinel;     // 18
        std::uint64_t unknown20;  // 20
        void* entries;            // 28
    };
    static_assert(sizeof(HandleTable) == 0x30, "HandleTable size");

    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        ~HandlePolicy() override;
        bool HandleIsType(VMTypeID typeID, VMHandle handle) const override;
        bool IsHandleObjectAvailable(VMHandle handle) const override;
        VMHandle EmptyHandle() const override;
        VMHandle GetHandleForObject(VMTypeID typeID, const void* object) const override;
        bool HasParent(VMHandle handle) const override;
        VMHandle GetParentHandle(VMHandle handle) const override;
        VMHandle GetHandleScriptsMovedFrom(VMHandle handle) const override;
        void* GetObjectForHandle(VMTypeID typeID, VMHandle handle) const override;
        void PersistHandle(VMHandle handle) override;
        void ReleaseHandle(VMHandle handle) override;
        void ConvertHandleToString(VMHandle handle, BSFixedString& result) const override;

    private:
        BSSpinLock objectHandlesLock;  // 08
        HandleTable objectHandles;     // 10
        HandleTable handleReferences;  // 40
    };
}
static_assert(sizeof(SkyrimScript::HandlePolicy) == 0x70, "Handle policy size");



class MemoryManager
{
public:
    void Initialize(std::uint32_t& state);
    void* Allocate(std::size_t size, std::uint32_t alignment, bool aligned);
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    static T* Acquire(T* object) noexcept
    {
        if (object) {
            // Take a shared reference atomically.
            _InterlockedIncrement(&object->refCount);
        }
        return object;
    }

    static void Release(T* object) noexcept
    {
        // Drop the reference and free the last one.
        if (object && _InterlockedExchangeAdd(&object->refCount, -1) == 1) {
            delete object;
        }
    }
};

template <class T, template <class> class RefManager = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    BSTSmartPointer() noexcept : ptr(nullptr) {}

    BSTSmartPointer(const BSTSmartPointer& other) noexcept : ptr(other.ptr)
    {
        RefManager<T>::Acquire(other.ptr);
    }

    ~BSTSmartPointer() noexcept { RefManager<T>::Release(ptr); }

    BSTSmartPointer& operator=(const BSTSmartPointer& other) noexcept
    {
        if (other.ptr != ptr) {
            T* const old = ptr;
            ptr = RefManager<T>::Acquire(other.ptr);
            RefManager<T>::Release(old);
        }
        return *this;
    }

    BSTSmartPointer& operator=(T* object) noexcept
    {
        T* const old = ptr;
        if (object != old) {
            RefManager<T>::Acquire(object);
            ptr = object;
            RefManager<T>::Release(old);
        }
        return *this;
    }

    template <class U, template <class> class OtherManager>
    bool operator==(const BSTSmartPointer<U, OtherManager>& other) const noexcept
    {
        return ptr == other.ptr;
    }

    T* operator->() const noexcept { return ptr; }

    T* ptr;  // 00
};

class BSTArrayBase
{
public:
    struct IAllocatorFunctor
    {
        virtual bool Allocate(std::uint32_t count, std::uint32_t elementSize) const = 0;
        virtual bool Reallocate(std::uint32_t capacity, std::uint32_t frontCount,
            std::uint32_t shift, std::uint32_t backCount, std::uint32_t elementSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t QSize() const noexcept { return size; }

    std::uint32_t AddUninitialized(const IAllocatorFunctor& allocator, std::uint32_t allocSize,
        std::uint32_t elementSize);

private:
    std::uint32_t size;  // 00
};

class BSTArrayHeapAllocator
{
public:
    void* QBuffer() noexcept { return data; }
    const void* QBuffer() const noexcept { return data; }
    std::uint32_t QAllocSize() const noexcept { return allocSize; }

    bool Allocate(std::uint32_t count, std::uint32_t elementSize);
    bool Reallocate(std::uint32_t capacity, std::uint32_t frontCount,
        std::uint32_t shift, std::uint32_t backCount, std::uint32_t elementSize);
    void Deallocate();

private:
    void* data;               // 00
    std::uint32_t allocSize;  // 08
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* allocator) noexcept : allocator(allocator) {}

    bool Allocate(std::uint32_t count, std::uint32_t elementSize) const override;
    bool Reallocate(std::uint32_t capacity, std::uint32_t frontCount,
        std::uint32_t shift, std::uint32_t backCount, std::uint32_t elementSize) const override;
    void Deallocate() const override;
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* allocator;  // 08
};

constexpr std::uint32_t BSTArrayNoIndex = static_cast<std::uint32_t>(-1);

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    T& operator[](std::uint32_t index) noexcept { return static_cast<T*>(Allocator::QBuffer())[index]; }

    const T& operator[](std::uint32_t index) const noexcept
    {
        return static_cast<const T*>(Allocator::QBuffer())[index];
    }

    std::uint32_t Add(const T& item)
    {
        const std::uint32_t index = AddUninitialized();
        if (index != BSTArrayNoIndex) {
            ConstructItems<const T&>(index, 1, item);
        }
        return index;
    }

private:
    std::uint32_t AddUninitialized()
    {
        return static_cast<BSTArrayBase*>(this)->AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this),
            Allocator::QAllocSize(), sizeof(T));
    }

    template <class Arg>
    void ConstructItems(std::uint32_t start, std::uint32_t count, Arg value)
    {
        T* const items = static_cast<T*>(Allocator::QBuffer());
        for (std::uint32_t i = 0; i < count; ++i) {
            new (&items[start + i]) T(value);
        }
    }
};
static_assert(sizeof(BSTArray<void*, BSTArrayHeapAllocator>) == 0x18, "Array size");

template <class T, class U>
struct ArrayEqualFunctor
{
    bool operator()(const T& item, const U& value) const noexcept { return item == value; }
};

template <class T, class Equal, class Allocator, class U>
std::uint32_t Find(const BSTArray<T, Allocator>& array, const U& value, std::uint32_t start, const Equal& equal)
{
    const std::uint32_t size = array.QSize();
    std::uint32_t found = BSTArrayNoIndex;
    for (std::uint32_t i = start; i < size && found == BSTArrayNoIndex; ++i) {
        if (equal(array[i], value)) {
            found = i;
        }
    }
    return found;
}

template <class T, class Allocator, class U>
std::uint32_t Find(const BSTArray<T, Allocator>& array, const U& value)
{
    return Find(array, value, 0, ArrayEqualFunctor<T, U>());
}

template <class T, class Compare, class Allocator>
class BSTBinaryHeap
{
protected:
    template <class Functor>
    bool FindImpl(const Functor& functor, T& result) const
    {
        const std::uint32_t index = FindInHeap(functor);
        if (index != BSTArrayNoIndex) {
            result = array[index];
            return true;
        }
        return false;
    }

    bool PushImpl(const T& item)
    {
        const std::uint32_t index = array.Add(item);
        const bool added = index != BSTArrayNoIndex;
        if (added) {
            MoveUp(index);
        }
        return added;
    }

    bool AdjustPriorityImpl(const T& item) { return AdjustPriorityHelper(Find(array, item)); }

    std::uint32_t MoveUp(std::uint32_t index) noexcept;
    std::uint32_t MoveDown(std::uint32_t index) noexcept;

private:
    template <class Functor>
    std::uint32_t FindInHeap(const Functor& functor) const
    {
        std::uint32_t found = BSTArrayNoIndex;
        for (std::uint32_t i = 0; i < array.QSize() && found == BSTArrayNoIndex; ++i) {
            const T* const items = static_cast<const T*>(array.QBuffer());
            if (functor(items[i])) {
                found = i;
            }
        }
        return found;
    }

    bool AdjustPriorityHelper(std::uint32_t index)
    {
        if (index < array.QSize()) {
            if (MoveUp(index) == index) {
                MoveDown(index);
            }
            return true;
        }
        return false;
    }

    BSTArray<T, Allocator> array;  // 00
};

template <class T, class Compare>
class BSTDefaultBinaryHeap : public BSTBinaryHeap<T, Compare, BSTArrayHeapAllocator>
{
};

template <class T, class Compare, template <class, class> class Heap>
class BSTPriorityQueue : public Heap<T, Compare>
{
public:
    template <class Functor>
    bool Find(const Functor& functor, T& result) const
    {
        return this->FindImpl(functor, result);
    }

    bool Push(const T& item) { return this->PushImpl(item); }

    bool AdjustPriority(const T& item) { return this->AdjustPriorityImpl(item); }
};

enum class UpdateType : bool { kRepeat, kNoRepeat };

class SkyrimVM
{
public:
    class ScriptWantsUpdate
    {
    public:
        ScriptWantsUpdate(std::uint32_t nextUpdate, std::uint32_t interval, VMHandle handle, UpdateType type) :
            refCount(0), updateType(type), timeToSendEvent(nextUpdate), updateTime(interval), handle(handle)
        {}

        static void* operator new(std::size_t size) throw()
        {
            if (g_memoryManagerState != 2) {
                g_memoryManager.Initialize(g_memoryManagerState);
            }
            return g_memoryManager.Allocate(size, 0, false);
        }

        static void operator delete(void* storage, std::size_t size) noexcept;

        long refCount;                  // 00
        UpdateType updateType;          // 04
        std::uint32_t timeToSendEvent;  // 08
        std::uint32_t updateTime;       // 0C
        VMHandle handle;                // 10
    };

    class FindUpdateItemWithHandleFunctor
    {
    public:
        explicit FindUpdateItemWithHandleFunctor(VMHandle handle) noexcept : handle(handle), found(false) {}

        bool operator()(const BSTSmartPointer<ScriptWantsUpdate>& item) const noexcept
        {
            const auto itemHandle = item->handle;
            found = found || itemHandle == handle;
            return itemHandle == handle;
        }

        bool QFound() const noexcept { return found; }

    private:
        VMHandle handle;      // 00
        mutable bool found;   // 08
    };

    struct ScriptUpdateCompare
    {
        bool operator()(const BSTSmartPointer<ScriptWantsUpdate>& left,
            const BSTSmartPointer<ScriptWantsUpdate>& right);
    };

    using UpdateQueue =
        BSTPriorityQueue<BSTSmartPointer<ScriptWantsUpdate>, ScriptUpdateCompare, BSTDefaultBinaryHeap>;

    void RegisterForUpdateGameTime(float interval, VMHandle handle, UpdateType type);

    std::uint8_t unknown000[0x338];           // 000
    SkyrimScript::HandlePolicy handlePolicy;  // 338
    std::uint8_t unknown3A8[0x37C];           // 3A8
    BSSpinLock queuedOnUpdateEventLock;       // 724
    std::uint8_t unknown72C[0x1C];            // 72C
    UpdateQueue queuedOnUpdateGameEvents;     // 748

private:
    std::uint32_t GetCurrentVMDaysPassed() noexcept;
};
static_assert(sizeof(SkyrimVM::ScriptWantsUpdate) == 0x18, "Update event size");
