// Source exposure: mixed (community declarations; the merged bscore/BSScrapArray.h and bscore/BSTArray_ce0a20.h with their sources; the pinned image listing and its run-time type information; resemblance lines name sibling files).
// Code origin: original reconstruction from the pinned image listing, except the array bodies listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, Internal, VirtualMachine, UpdateTasklets, vmTasks, errorLogger, memoryPagePolicy, handlePolicy, objectBindPolicy, freezeQuery, stackCallbackSaveInterface, profilePolicy, savePatcherInterface, typeInfoLock, linker, objectTypeMap, typeIDToObjectType, objectTypeToTypeID, typesToUnload, funcQueueLock, funcMsgPool, funcMsgQueue, overflowFuncMsgs, CodeTasklet, a_budget, BSTArray, BSScrapArray, ScrapHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the members that this function does not use carry the names of the community layout
// Adapted bodies: BSScrapArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 and BSScrapArray::ConstructItems from src/BSCore/BSTArray.h:427, both through the merged bscore/BSTArray_ce0a20.h; size, empty, begin and end follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT), through the merged bscore/BSScrapArray.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (through the merged bscore/BSTArray_ce0a20.h; the file itself was not opened)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (through the merged bscore/BSTArray_ce0a20.h; the file itself was not opened)
// VMProcess: GUESS(low)
// Add, AddUninitialized, ConstructItems: SIBLING(fo4-private@1b765c70, author-permission); as in the merged bscore/BSTArray_ce0a20.h
// BSTArrayBase, IAllocatorFunctor, InitialReserve, BSTArrayAllocatorFunctor, BSScrapArrayAllocator, BSTArrayHeapAllocator, Deallocate, Allocate, Reallocate, empty, size, clear, begin, end, capacity, a_start, item: from the merged bscore/BSScrapArray.h and bscore/BSTArray_ce0a20.h, labelled there
// a_source, a_item, a_functor, a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount, a_capacity, a_count, a_storage, storage, kNoRoom, index, unk<offset>, Slot<number>: GUESS(low)
// _allocator, _data, _capacity, _size: from the merged bscore/BSScrapArray.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14160b530.cpp:19 resembles BSTArray::begin (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Similar short helper: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:493 resembles BSTArray::end (found by the similarity check after the draft; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14160b530.cpp:20 resembles BSTArray::end (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_9_o2.cpp:462 resembles BSTArray::clear (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:37 resembles BSScrapArray::~BSScrapArray (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409d0000_5_o2_mbsscraparray-bstarray.cpp:27 resembles BSScrapArray::begin (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14140a820.cpp:120 resembles BSScrapArray::end (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_9_f5_mbsscraparray-bstarray-nipoint2-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:72 resembles BSScrapArray::ConstructItems (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:162 resembles BSScrapArray::BSScrapArray (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:6548 resembles BSScrapArray::~BSScrapArray (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class ScrapHeap;

class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const = 0;  // 00
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
            std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) const = 0;  // 01
        virtual void Deallocate() const = 0;                               // 02
        virtual ~IAllocatorFunctor() {}                                    // 03
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    bool InitialReserve(const IAllocatorFunctor& a_functor, std::uint32_t a_count, std::uint32_t a_elemSize);  // callee at 0xce09f0
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);  // callee at 0xce0a20

    std::uint32_t size() const { return _size; }
    bool empty() const { return _size == 0; }

    std::uint32_t _size;  // 00
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Remembers the storage to work on.
    explicit BSTArrayAllocatorFunctor(Allocator* a_storage) : storage(a_storage) {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const override;  // 00
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
        std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) const override;  // 01
    void Deallocate() const override;                                       // 02

    Allocator* storage;  // 08
};

// The storage of an array on the heap.
class BSTArrayHeapAllocator
{
public:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // The first element and the place after the last one; both are null in an empty array.
    T* begin() const { return empty() ? nullptr : static_cast<T*>(_data); }
    T* end() const { return empty() ? nullptr : static_cast<T*>(_data) + size(); }

    // Forgets the elements, which need no destructor, and keeps the storage. The general method of the container: it also serves arrays without storage.
    void clear()
    {
        if (_data) {
            _size = 0;
        }
    }
};

// The storage of a scratch array.
class BSScrapArrayAllocator
{
public:
    // Starts out without storage.
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    ScrapHeap*    _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};

// A scratch array of elements that need no destructor.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoRoom = 0xFFFFFFFF;

    // Starts out as a copy of another array.
    explicit BSScrapArray(const BSTArray<T>& a_source)
    {
        InitialReserve(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), a_source.size(), sizeof(T));
        for (const T& item : a_source) {
            Add(item);
        }
    }

    // Gives the storage back.
    ~BSScrapArray()
    {
        if (_data) {
            Deallocate();
            _size = 0;
        }
    }

    // The first element and the place after the last one; both are null in an empty array.
    T* begin() const { return empty() ? nullptr : static_cast<T*>(_data); }
    T* end() const { return empty() ? nullptr : static_cast<T*>(_data) + size(); }

    // Builds copies of a_item in raw storage.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, const T& a_item)
    {
        T* item = static_cast<T*>(_data) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) T(a_item);
            ++item;
        }
    }

    // Appends a copy of an element; returns its index, or kNoRoom when there is no room.
    std::uint32_t Add(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), _capacity, sizeof(T));
        if (index != kNoRoom) {
            ConstructItems(index, 1, a_item);
        }
        return index;
    }
};

namespace BSScript
{
    namespace Internal
    {
        class CodeTasklet
        {
        public:
            void VMProcess();  // callee at 0x14ce660
        };

        // A view of the script machine with its waiting tasklets.
        class VirtualMachine
        {
        public:
            virtual ~VirtualMachine();                     // 00
            virtual void Slot01();                        // 01
            virtual void Slot02();                        // 02
            virtual void Slot03();                        // 03
            virtual void Slot04();                        // 04
            virtual void UpdateTasklets(float a_budget);  // 05, compared: 0x14b0890

            // Named after the community layout; the members that this view does not use are kept as areas of their size.
            std::uint8_t unk0008[0x78];                // 0008, the other bases
            void*        errorLogger;                  // 0080
            void*        memoryPagePolicy;             // 0088
            void*        handlePolicy;                 // 0090
            void*        objectBindPolicy;             // 0098
            void*        freezeQuery;                  // 00A0
            void*        stackCallbackSaveInterface;   // 00A8
            void*        profilePolicy;                // 00B0
            void*        savePatcherInterface;         // 00B8
            std::uint8_t typeInfoLock[0x8];            // 00C0
            std::uint8_t linker[0x90];                 // 00C8
            std::uint8_t objectTypeMap[0x30];          // 0158
            std::uint8_t typeIDToObjectType[0x30];     // 0188
            std::uint8_t objectTypeToTypeID[0x30];     // 01B8
            std::uint8_t typesToUnload[0x18];          // 01E8
            std::uint8_t funcQueueLock[0x8];           // 0200
            std::uint8_t funcMsgPool[0x8018];          // 0208
            std::uint8_t funcMsgQueue[0x28];           // 8220
            std::uint8_t overflowFuncMsgs[0x18];       // 8248
            BSTArray<CodeTasklet*> vmTasks;            // 8260
        };
        static_assert(offsetof(VirtualMachine, vmTasks) == 0x8260, "VirtualMachine::vmTasks offset");
    }
}
