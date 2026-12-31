// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Builder_124b080, MemoryManager_124b080, EnsureMemoryManagerInit_124b080, AllocateMemory_124b080, IAllocatorFunctor_124b080, AllocatorFunctor_124b080, HeapAllocator_124b080, ArrayBase_124b080, Array_124b080, RefHolder_124b080, ScrapAlloc_124b080, Arena_124b080, ItemA_124b080, ItemB_124b080, g_memoryManager_124b080, g_memoryManagerState_124b080: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ItemA_124b080;
struct ItemB_124b080;
struct MemoryManager_124b080;

void  EnsureMemoryManagerInit_124b080(MemoryManager_124b080* a_manager, std::uint32_t* a_state);                                              // external: 0xcde810
void* AllocateMemory_124b080(MemoryManager_124b080* a_manager, std::uint32_t a_size, std::uint32_t a_alignment, bool a_alignRequired);       // external: 0xcde250

extern MemoryManager_124b080 g_memoryManager_124b080;       // external: 0x369a810
extern std::uint32_t         g_memoryManagerState_124b080;  // external: 0x369ac98

struct IAllocatorFunctor_124b080
{
    virtual bool Allocate(std::uint32_t a_amt, std::uint32_t a_gro) = 0;  // 00
    virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                            std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                            std::uint32_t a_elemSize) = 0;                // 01
    virtual void Deallocate() = 0;                                        // 02
    virtual ~IAllocatorFunctor_124b080() {}                               // 03
};

struct HeapAllocator_124b080
{
    HeapAllocator_124b080();   // external: 0xce0cb0
    ~HeapAllocator_124b080();  // external: 0xce0f30

    void*         data00;      // 00
    std::uint32_t capacity08;  // 08
};
static_assert(sizeof(HeapAllocator_124b080) == 0x10, "HeapAllocator_124b080 size");

struct AllocatorFunctor_124b080 : IAllocatorFunctor_124b080
{
    explicit AllocatorFunctor_124b080(HeapAllocator_124b080* a_allocator) :
        allocator08(a_allocator)
    {
    }

    bool Allocate(std::uint32_t a_amt, std::uint32_t a_gro) override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                    std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                    std::uint32_t a_elemSize) override;
    void Deallocate() override;
    ~AllocatorFunctor_124b080() override {}

    HeapAllocator_124b080* allocator08;  // 08
};
static_assert(offsetof(AllocatorFunctor_124b080, allocator08) == 0x08, "AllocatorFunctor_124b080::allocator08 offset");
static_assert(sizeof(AllocatorFunctor_124b080) == 0x10, "AllocatorFunctor_124b080 size");

struct ArrayBase_124b080
{
    ArrayBase_124b080();   // external: 0xce0970
    ~ArrayBase_124b080();  // external: 0xce0ca0

    std::uint32_t InitialReserve(const IAllocatorFunctor_124b080& a_functor, std::uint32_t a_count,
                                 std::uint32_t a_elemSize);  // external: 0xce09f0

    std::uint32_t size00;  // 00
};
static_assert(sizeof(ArrayBase_124b080) == 0x04, "ArrayBase_124b080 size");

template <class T>
struct Array_124b080 : HeapAllocator_124b080, ArrayBase_124b080
{
    explicit Array_124b080(std::uint32_t a_count)
    {
        size00 = 0;
        InitialReserve(AllocatorFunctor_124b080(this), a_count, sizeof(T));
    }

    ~Array_124b080();
};
static_assert(sizeof(Array_124b080<void*>) == 0x18, "Array_124b080 size");

struct RefHolder_124b080
{
    RefHolder_124b080() :
        ptr00(nullptr)
    {
    }

    ~RefHolder_124b080();  // external: 0x4c0150

    void* ptr00;  // 00
};
static_assert(sizeof(RefHolder_124b080) == 0x08, "RefHolder_124b080 size");

struct ScrapAlloc_124b080
{
    ScrapAlloc_124b080();  // external: 0xce3f00

    void* heap00;  // 00
};
static_assert(sizeof(ScrapAlloc_124b080) == 0x08, "ScrapAlloc_124b080 size");

struct Arena_124b080 : ScrapAlloc_124b080
{
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerState_124b080 != 2) {
            EnsureMemoryManagerInit_124b080(&g_memoryManager_124b080, &g_memoryManagerState_124b080);
        }
        return AllocateMemory_124b080(&g_memoryManager_124b080, static_cast<std::uint32_t>(a_size), 0, false);
    }

    Arena_124b080() :
        head08(nullptr),
        nextLink10(&head08),
        tail18(nullptr),
        freePages20(nullptr),
        last28(nullptr),
        first30(nullptr),
        count38(0)
    {
    }

    void*         head08;       // 08
    void**        nextLink10;   // 10
    void*         tail18;       // 18
    void*         freePages20;  // 20
    void*         last28;       // 28
    void*         first30;      // 30
    std::uint32_t count38;      // 38
};
static_assert(offsetof(Arena_124b080, head08) == 0x08, "Arena_124b080::head08 offset");
static_assert(offsetof(Arena_124b080, nextLink10) == 0x10, "Arena_124b080::nextLink10 offset");
static_assert(offsetof(Arena_124b080, tail18) == 0x18, "Arena_124b080::tail18 offset");
static_assert(offsetof(Arena_124b080, freePages20) == 0x20, "Arena_124b080::freePages20 offset");
static_assert(offsetof(Arena_124b080, last28) == 0x28, "Arena_124b080::last28 offset");
static_assert(offsetof(Arena_124b080, first30) == 0x30, "Arena_124b080::first30 offset");
static_assert(offsetof(Arena_124b080, count38) == 0x38, "Arena_124b080::count38 offset");
static_assert(sizeof(Arena_124b080) == 0x40, "Arena_124b080 size");

struct Builder_124b080
{
    Builder_124b080();  // compared: 0x124b080

    Arena_124b080*                arena00;  // 00
    Arena_124b080*                arena08;  // 08
    Array_124b080<ItemA_124b080*> array10;  // 10
    Array_124b080<ItemB_124b080*> array28;  // 28
    void*                         unk40;    // 40
    RefHolder_124b080             holder48; // 48
};
static_assert(offsetof(Builder_124b080, arena08) == 0x08, "Builder_124b080::arena08 offset");
static_assert(offsetof(Builder_124b080, array10) == 0x10, "Builder_124b080::array10 offset");
static_assert(offsetof(Builder_124b080, array28) == 0x28, "Builder_124b080::array28 offset");
static_assert(offsetof(Builder_124b080, holder48) == 0x48, "Builder_124b080::holder48 offset");
