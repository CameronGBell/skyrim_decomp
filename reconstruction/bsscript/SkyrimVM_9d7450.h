// Source exposure: mixed (pinned image listing and labelled declarations; 2013 map names; sibling source f4_decomp: one adapted constructor, otherwise only named by the origin check).
// Code origin: original reconstruction using the pinned image and labelled declarations, but for the constructor of TypeInfo.
// Adapted bodies: TypeInfo::TypeInfo from momusdigital/f4_decomp@ac7151ed f4blk_142790000_4_f4.cpp:215, by way of bsscript/IFuncCallQuery_14dd760.h; BSSpinLock::Lock and BSSpinLock::Unlock have the steps of the community bodies; no other is known. The origin check reports AutoMemContext::AutoMemContext as similar to the sibling body cited below (CC0-1.0)
//   and Variable::~Variable (one call to its clean-up member) as similar to powerof3/CommonLibSSE@654e55f src/RE/V/Variable.cpp (GPL-3.0); the unit was drafted from the pinned image listing, and no reuse of either body is known.
// TypeInfo, TypeInfo::RawType, kNone, varType, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// rawType, data and the constructor of TypeInfo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in bsscript/IFuncCallQuery_14dd760.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142790000_4_f4.cpp:215
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141317920.cpp:19 resembles TypeInfo::TypeInfo (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM, IVirtualMachine, BSSpinLock, BSSpinLock::owningThread, BSSpinLock::lockCount, Variable, ReturnFromLatent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IFunctionArguments, IVirtualMachine::SendEvent, IObjectHandlePolicy::ReleaseHandle, StatsEvent, BSTEventSource, BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// frozenLock, currentVMTimeLock, currentVMTime, currentVMMenuModeTime, currentVMGameTime, currentVMDaysPassed, queuedWaitEventLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// queuedWaitCalls, queuedWaitMenuModeCalls, queuedWaitGameCalls, queuedLOSEventCheckLock, queuedLOSEventChecks, currentLOSEventCheckIndex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// queuedOnUpdateEventLock, queuedOnUpdateEvents, queuedOnUpdateGameEvents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SimpleAllocMemoryPagePolicy, minPageSize, maxPageSize, maxAllocatedMemory, ignoreMemoryLimit, dataLock, currentMemorySize, maxAdditionalAllocations: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sinks, pendingRegisters, pendingUnregisters, notifying: CRASHLOGGER_PDB(59818@2026.10.24)
// HandleTable, capacity, freeCount, lastFree, sentinel, entries, objectHandlesLock, objectHandles, handleReferences, statsEventSource, updating: GUESS(low)
// isFrozen, impl, memoryPagePolicy, handlePolicy, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM::Update, GetCurrentVMTime, GetCurrentVMMenuModeTime, GetCurrentVMGameTime, UpdateLOSEvents, WaitingTimer, ScriptWantsUpdate, ScriptUpdateCompare: SYMBOLS(tesv-2013-map)
// BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, Acquire, Release, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, QSize, QBuffer, QAllocSize: SYMBOLS(tesv-2013-map)
// BSTArray::Add, AddUninitialized, ConstructItems, DestructItems, MoveItems, RemoveFast, RemoveLast, Swap, BSTArrayInternal::SwapItems: SYMBOLS(tesv-2013-map)
// BSTBinaryHeap, PeekImpl, PopImpl, PushImpl, MoveUp, MoveDown, BSTDefaultBinaryHeap, BSTPriorityQueue, Peek, Pop, Push, GreaterThanOperator: SYMBOLS(tesv-2013-map)
// ScopedSpinLock, g_memoryContext_tls_0x768, ScriptRegistryContext, BSTArrayAllocatorFunctor, BSTArrayBase::MoveItems, SwapBytes, BSTArrayNoIndex: GUESS(low)
// WaitingTimer and ScriptWantsUpdate field names, refCount, timing settings, statistics, ScriptEventName, ReportMissingEventName: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp:120 resembles AutoMemContext::AutoMemContext (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140374670.cpp:13 resembles AutoMemContext::~AutoMemContext (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ac0000_c_o2.cpp:484 resembles ScopedSpinLock::~ScopedSpinLock (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_5_f4.cpp:467 resembles BSTSmartPointerIntrusiveRefCount::Acquire (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_5_f4.cpp:473 resembles BSTSmartPointerIntrusiveRefCount::Release (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427448a0.cpp:166 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427448a0.cpp:169 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14053db60.cpp:91 resembles BSTSmartPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140533d20.cpp:68 resembles Variable::~Variable (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14041ab50.cpp:38 resembles BSTArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4_mbsscraparray-bstarray.cpp:68 resembles BSTArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d03c10.cpp:84 resembles BSTArray::Add (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413fcb30.cpp:181 resembles BSTArray::RemoveFast (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413fcb30.cpp:198 resembles BSTArray::RemoveLast (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14076e5b0.cpp:119 resembles BSTArray::AddUninitialized (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b7ac70.cpp:177 resembles BSTArray::ConstructItems (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f90000_2_f4_mbsscraparray-bstarray.cpp:68 resembles BSTArray::DestructItems (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c93000.cpp:190 resembles BSTArray::MoveItems (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_d_o2.cpp:592 resembles BSTBinaryHeap::PushImpl (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSSpinLock::Lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); same steps as the community body, as in bscore/BSSpinLockGuard_199fa0.cpp
// fastSpinThreshold: GUESS(low); the community header has a constant of this meaning and value
// BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); same branches as the community body, as in bscore/BSSpinLock.h
// PlayerCharacter, PlayerCharacter::IsInTransition, gPlayerCharacter, ReadPerformanceCounter, HandlePolicy::ProcessDeferredReleases, ZeroFunctionArguments: GUESS(low)
// IVirtualMachine::FormatAndPostMessage, IVirtualMachine::Update: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId() noexcept;

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

enum : std::uint32_t { ScriptRegistryContext = 20 };

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds) noexcept;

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

class BSSpinLock
{
public:
    // Takes the lock: spins first, then sleeps between tries. The thread that holds it may take it again.
    void Lock(std::uint32_t pauseAttempts = 0) noexcept  // also called out of line, at 0x1b4d80
    {
        const auto thread = GetCurrentThreadId();
        // Observe the owning thread before testing for recursion.
        _mm_lfence();
        if (owningThread == thread) {
            // Take one more recursive hold atomically.
            _InterlockedIncrement(&lockCount);
        } else {
            constexpr std::uint32_t fastSpinThreshold = 10000;
            std::uint32_t sleeps = 0;
            std::uint32_t spins = 0;
            bool acquired = TryLock();
            if (!acquired) {
                do {
                    ++spins;
                    _mm_pause();  // let the owner release before trying again
                    acquired = TryLock();
                    if (acquired) {
                        break;
                    }
                } while (spins < pauseAttempts);
                while (!acquired) {
                    if (sleeps < fastSpinThreshold) {
                        ++sleeps;
                        Sleep(0);
                    } else {
                        Sleep(1);
                    }
                    acquired = TryLock();
                }
                // Observe writes from the previous owner.
                _mm_lfence();
            }
            owningThread = thread;
            // Publish the owner before proceeding.
            _mm_sfence();
        }
    }

    bool TryLock() noexcept
    {
        // Claim the free lock atomically.
        return _InterlockedCompareExchange(&lockCount, 1, 0) == 0;
    }

    void Unlock() noexcept
    {
        // Order the ownership check after earlier loads.
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // Publish the cleared owner before the release.
                _mm_mfence();
                // Release the last recursive hold atomically.
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                // Drop one recursive hold atomically.
                _InterlockedDecrement(&lockCount);
            }
        }
    }

    unsigned long owningThread;  // 00
    long lockCount;              // 04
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

// g_text_1991f00, g_text_1991f10: GUESS(low) STANDIN; the names of the two update events
extern const char g_text_1991f00[];
extern const char g_text_1991f10[];

class BSFixedString
{
public:
    explicit BSFixedString(const char* a_text);
    ~BSFixedString();

private:
    const char* entry;  // 00
};

void ReportMissingEventName();

// A script event name. The constructor reports a missing text, for callers that pass a pointer; the callers here pass arrays.
// The report is a guess taken over from the merged script event units (SkyrimVM_9db370.h). That there was a call after the
// string was made is seen in the target: its unwind map keeps the step that destroys the string there.
class ScriptEventName :
    public BSFixedString
{
public:
    explicit ScriptEventName(const char* a_name) :
        BSFixedString(a_name)
    {
        if (!a_name) {
            ReportMissingEventName();
        }
    }
};

using VMHandle = std::uint64_t;
using VMStackID = std::uint32_t;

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

    T* operator->() const noexcept { return ptr; }

    T* ptr;  // 00
};

namespace BSScript
{
    // The type of a script value: a plain type or the address of an object type.
    class TypeInfo
    {
    public:
        enum RawType : std::uint32_t
        {
            kNone = 0
        };

        explicit TypeInfo(RawType type)
        {
            data = 0;
            rawType = type;
        }

    private:
        union
        {
            std::uint32_t rawType;
            std::uint64_t data;
        };
    };

    class Variable
    {
    public:
        Variable() : varType(TypeInfo::kNone), value(0) {}
        ~Variable() { Reset(); }

    private:
        void Reset();

        TypeInfo varType;     // 00
        std::uint64_t value;  // 08
    };

    class ArgumentList;

    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();
        virtual bool operator()(ArgumentList& output) const = 0;
    };

    class ZeroFunctionArguments : public IFunctionArguments
    {
    public:
        ~ZeroFunctionArguments() override;
        bool operator()(ArgumentList& output) const override;
    };

    class IObjectHandlePolicy
    {
    public:
        virtual ~IObjectHandlePolicy();
        virtual void Slot01();
        virtual void Slot02();
        virtual void Slot03();
        virtual void Slot04();
        virtual void Slot05();
        virtual void Slot06();
        virtual void Slot07();
        virtual void Slot08();
        virtual void Slot09();
        virtual void ReleaseHandle(VMHandle handle) = 0;  // 0A
    };

    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine() noexcept;
        virtual void Slot01();
        virtual void Slot02();
        virtual void FormatAndPostMessage(const char* message, std::uint32_t severity);  // 03
        virtual void Update(float budget);                                              // 04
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
        virtual void SendEvent(VMHandle handle, const BSFixedString& event, IFunctionArguments* args);  // 24
        virtual void Slot25();
        virtual void Slot26();
        virtual void Slot27();
        virtual void Slot28();
        virtual void Slot29();
        virtual void Slot2A();
        virtual void ReturnFromLatent(VMStackID stackID, const Variable& value);  // 2B

        long refCount;  // 08
    };
}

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
    void MoveItems(void* data, std::uint32_t destination, std::uint32_t source,
        std::uint32_t count, std::uint32_t elementSize);

protected:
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

void SwapBytes(void* first, void* second, void* buffer, std::size_t size);

namespace BSTArrayInternal
{
    template <class T, std::size_t Size>
    struct SwapItems
    {
        static void Swap(T* first, T* second)
        {
            char buffer[Size];
            SwapBytes(first, second, buffer, Size);
        }
    };

    template <class T>
    struct SwapItems<T, sizeof(std::uint64_t)>
    {
        static void Swap(T* first, T* second)
        {
            std::uint64_t* const left = reinterpret_cast<std::uint64_t*>(first);
            std::uint64_t* const right = reinterpret_cast<std::uint64_t*>(second);
            const std::uint64_t value = *left;
            *left = *right;
            *right = value;
        }
    };
}

template <class T, class Allocator = BSTArrayHeapAllocator>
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

    // Removes items by moving the array's last items into the gap; the order is not kept.
    void RemoveFast(std::uint32_t index, std::uint32_t count)
    {
        const std::uint32_t tail = QSize() - index - count;
        const std::uint32_t moveCount = tail < count ? tail : count;
        DestructItems(index, count);
        MoveItems(index, QSize() - moveCount, moveCount);
        size -= count;
    }

    void RemoveLast()
    {
        DestructItems(size - 1, 1);
        size = size - 1;
    }

    void Swap(std::uint32_t first, std::uint32_t second)
    {
        T* const items = static_cast<T*>(Allocator::QBuffer());
        BSTArrayInternal::SwapItems<T, sizeof(T)>::Swap(&items[first], &items[second]);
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

    void DestructItems(std::uint32_t index, std::uint32_t count)
    {
        T* item = static_cast<T*>(Allocator::QBuffer()) + index;
        for (std::uint32_t i = 0; i < count; ++i) {
            item->~T();
            ++item;
        }
    }

    void MoveItems(std::uint32_t destination, std::uint32_t source, std::uint32_t count)
    {
        BSTArrayBase::MoveItems(Allocator::QBuffer(), destination, source, count, sizeof(T));
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "Array size");

template <class T>
struct GreaterThanOperator
{
    bool operator()(const T& left, const T& right) const;
};

template <class T, class Compare, class Allocator>
class BSTBinaryHeap
{
protected:
    std::uint32_t QSizeImpl() const noexcept { return array.QSize(); }

    bool PeekImpl(T& result) const
    {
        if (array.QSize() == 0) {
            return false;
        }
        result = array[0];
        return true;
    }

    bool PopImpl()
    {
        const std::uint32_t size = array.QSize();
        if (size == 0) {
            return false;
        }
        if (size == 1) {
            array.RemoveFast(size - 1, 1);
        } else {
            array.Swap(0, size - 1);
            array.RemoveLast();
            MoveDown(0);
        }
        return true;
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

    std::uint32_t MoveUp(std::uint32_t index) noexcept;
    std::uint32_t MoveDown(std::uint32_t index) noexcept;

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
    std::uint32_t QSize() const noexcept { return this->QSizeImpl(); }
    bool Peek(T& result) const { return this->PeekImpl(result); }
    bool Pop() { return this->PopImpl(); }
    bool Push(const T& item) { return this->PushImpl(item); }
};

// Its virtual functions are left out; nothing here calls them.
struct SimpleAllocMemoryPagePolicy
{
    void* virtualTable;                      // 00
    std::uint32_t minPageSize;               // 08
    std::uint32_t maxPageSize;               // 0C
    std::uint32_t maxAllocatedMemory;        // 10
    bool ignoreMemoryLimit;                  // 14
    BSSpinLock dataLock;                     // 18
    std::uint32_t currentMemorySize;         // 20
    std::uint32_t maxAdditionalAllocations;  // 24
};
static_assert(sizeof(SimpleAllocMemoryPagePolicy) == 0x28, "SimpleAllocMemoryPagePolicy size");

namespace SkyrimScript
{
    // A hash table; what its entries hold is not known.
    struct HandleTable
    {
        std::uint32_t size() const { return capacity - freeCount; }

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
        void ReleaseHandle(VMHandle handle) override;
        void ProcessDeferredReleases();

        BSSpinLock objectHandlesLock;  // 08
        HandleTable objectHandles;     // 10
        HandleTable handleReferences;  // 40
    };
    static_assert(sizeof(HandlePolicy) == 0x70, "HandlePolicy size");
}

namespace BSScript
{
    // The numbers of one update.
    struct StatsEvent
    {
        std::uint32_t queuedUpdateEvents;  // 00
        std::uint32_t queuedLOSEvents;     // 04
        std::uint32_t handlesInUse;        // 08
        std::uint32_t scriptMemory;        // 0C
    };
}

template <class Event>
class BSTEventSink;

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event& event);  // callee at 0x9f1940

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock lock;                                    // 48
    bool notifying;                                     // 50
};
static_assert(sizeof(BSTEventSource<BSScript::StatsEvent>) == 0x58, "BSTEventSource size");

class SkyrimVM
{
public:
    struct WaitingTimer
    {
        std::uint32_t timeToSendEvent = 0;               // 00
        VMStackID stackID = 0;                           // 04
        BSTSmartPointer<BSScript::IVirtualMachine> vm;   // 08
    };

    class ScriptWantsUpdate
    {
    public:
        static void operator delete(void* storage, std::size_t size) noexcept;

        long refCount;                  // 00
        bool runOnce;                   // 04
        std::uint32_t timeToSendEvent;  // 08
        std::uint32_t updateTime;       // 0C
        VMHandle handle;                // 10
    };

    struct ScriptUpdateCompare
    {
        bool operator()(const BSTSmartPointer<ScriptWantsUpdate>& left,
            const BSTSmartPointer<ScriptWantsUpdate>& right);
    };

    using WaitQueue = BSTPriorityQueue<WaitingTimer, GreaterThanOperator<WaitingTimer>, BSTDefaultBinaryHeap>;
    using UpdateQueue =
        BSTPriorityQueue<BSTSmartPointer<ScriptWantsUpdate>, ScriptUpdateCompare, BSTDefaultBinaryHeap>;

    void Update(float budget);

private:
    std::uint32_t GetCurrentVMTime() const noexcept;
    std::uint32_t GetCurrentVMMenuModeTime() const noexcept;
    std::uint32_t GetCurrentVMGameTime() const noexcept;
    void UpdateLOSEvents();

    std::uint8_t unknown000[0x1B8];
    BSTEventSource<BSScript::StatsEvent> statsEventSource;  // 1B8, a base class in the community headers
    BSScript::IVirtualMachine* impl;    // 210
    std::uint8_t unknown218[0x10];
    SimpleAllocMemoryPagePolicy memoryPagePolicy;  // 228
    std::uint8_t unknown250[0xE8];
    SkyrimScript::HandlePolicy handlePolicy;  // 338
    std::uint8_t unknown3A8[0x2E0];
    BSSpinLock frozenLock;              // 688
    bool isFrozen;                      // 690
    BSSpinLock currentVMTimeLock;       // 694
    std::uint32_t currentVMTime;        // 69C
    std::uint32_t currentVMMenuModeTime;// 6A0
    std::uint32_t currentVMGameTime;    // 6A4
    std::uint32_t currentVMDaysPassed;  // 6A8
    BSSpinLock queuedWaitEventLock;     // 6AC
    WaitQueue queuedWaitCalls;          // 6B8
    WaitQueue queuedWaitMenuModeCalls;  // 6D0
    WaitQueue queuedWaitGameCalls;      // 6E8
    BSSpinLock queuedLOSEventCheckLock; // 700
    BSTArray<void*> queuedLOSEventChecks;  // 708
    std::uint32_t currentLOSEventCheckIndex;  // 720
    BSSpinLock queuedOnUpdateEventLock; // 724
    UpdateQueue queuedOnUpdateEvents;      // 730
    UpdateQueue queuedOnUpdateGameEvents;  // 748
    bool updating;  // 760
};
static_assert(sizeof(SkyrimVM::WaitingTimer) == 0x10, "Waiting timer size");
static_assert(sizeof(SkyrimVM::ScriptWantsUpdate) == 0x18, "Update event size");

// Timing settings and VM update guards: GUESS(low)
extern float gScriptUpdateBudget;
extern float gTicksPerSecond;
extern float gSecondsPerTick;
extern std::uint32_t gVMClock;
extern bool gMenuMode;
extern bool gPaused;
extern const char gClockReversedFormat[];
extern "C" int sprintf_s(char*, std::size_t, const char*, ...) noexcept;

std::int64_t ReadPerformanceCounter();

// Calendar::GetDaysPassed: CRASHLOGGER_PDB(59818@2026.10.24)
// gCalendar: GUESS(low)
class Calendar
{
public:
    float GetDaysPassed() const;
};
extern Calendar* gCalendar;

class PlayerCharacter
{
public:
    bool IsInTransition() const;
};
extern PlayerCharacter* gPlayerCharacter;
