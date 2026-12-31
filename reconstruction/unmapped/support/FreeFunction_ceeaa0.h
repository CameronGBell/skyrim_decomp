// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Owner_ceeaa0, Base00_ceeaa0, HeapAllocator_ceeaa0, AllocatorFunctorBase_ceeaa0, AllocatorFunctor_ceeaa0, ArrayBase_ceeaa0, ArrayA_ceeaa0, ArrayB_ceeaa0, ArrayC_ceeaa0, ArrayD_ceeaa0, Sub08_ceeaa0, g_singleton_ceeaa0, g_global_ceeaa0, g_initArg_ceeaa0, g_param_ceeaa0, InitGlobal_d04050: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class Base00_ceeaa0;

extern Base00_ceeaa0* g_singleton_ceeaa0;  // 0x31a5690
extern void*          g_global_ceeaa0;     // 0x32048d0
extern std::uint64_t  g_initArg_ceeaa0;    // 0x32757a0
extern void*          g_param_ceeaa0;      // 0x20ccd18

void* InitGlobal_d04050(void* a_arg);  // callee at 0xd04050

class Base00_ceeaa0
{
public:
    Base00_ceeaa0()
    {
        g_singleton_ceeaa0 = this;
    }

    ~Base00_ceeaa0();  // callee at 0xcf2770

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(Base00_ceeaa0) == 0x08, "Base00_ceeaa0 size");

class HeapAllocator_ceeaa0
{
public:
    HeapAllocator_ceeaa0();   // callee at 0xce0cb0
    ~HeapAllocator_ceeaa0();  // callee at 0xce0f30

    void*         data00;      // 00
    std::uint32_t capacity08;  // 08
    std::uint32_t unk0C;       // 0C
};
static_assert(offsetof(HeapAllocator_ceeaa0, capacity08) == 0x08, "HeapAllocator_ceeaa0::capacity08 offset");
static_assert(sizeof(HeapAllocator_ceeaa0) == 0x10, "HeapAllocator_ceeaa0 size");

class AllocatorFunctorBase_ceeaa0
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) = 0;  // 00
    virtual bool Reallocate(std::uint32_t a_min, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back,
        std::uint32_t a_elementSize) = 0;  // 01
    virtual void Deallocate() = 0;         // 02
    virtual ~AllocatorFunctorBase_ceeaa0() {}  // 03
};

class AllocatorFunctor_ceeaa0 : public AllocatorFunctorBase_ceeaa0
{
public:
    explicit AllocatorFunctor_ceeaa0(HeapAllocator_ceeaa0& a_allocator) :
        allocator08(&a_allocator)
    {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) override;
    bool Reallocate(std::uint32_t a_min, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back,
        std::uint32_t a_elementSize) override;
    void Deallocate() override;
    ~AllocatorFunctor_ceeaa0() override {}  // funclet calls 0x10fd00

    HeapAllocator_ceeaa0* allocator08;  // 08
};
static_assert(offsetof(AllocatorFunctor_ceeaa0, allocator08) == 0x08, "AllocatorFunctor_ceeaa0::allocator08 offset");
static_assert(sizeof(AllocatorFunctor_ceeaa0) == 0x10, "AllocatorFunctor_ceeaa0 size");

class ArrayBase_ceeaa0
{
public:
    ArrayBase_ceeaa0();  // callee at 0xce0970

    bool Grow(AllocatorFunctorBase_ceeaa0& a_functor, std::uint32_t a_capacity, std::uint32_t a_minCapacity,
        std::uint32_t a_elementSize);  // callee at 0xce0c10

    std::uint32_t size00;  // 00
    std::uint32_t unk04;   // 04
};
static_assert(sizeof(ArrayBase_ceeaa0) == 0x08, "ArrayBase_ceeaa0 size");

class ArrayA_ceeaa0 : public HeapAllocator_ceeaa0, public ArrayBase_ceeaa0
{
public:
    ~ArrayA_ceeaa0();  // callee at 0xcf2460
};
static_assert(sizeof(ArrayA_ceeaa0) == 0x18, "ArrayA_ceeaa0 size");

class ArrayB_ceeaa0 : public HeapAllocator_ceeaa0, public ArrayBase_ceeaa0
{
public:
    ~ArrayB_ceeaa0();
};
static_assert(sizeof(ArrayB_ceeaa0) == 0x18, "ArrayB_ceeaa0 size");

class ArrayC_ceeaa0 : public HeapAllocator_ceeaa0, public ArrayBase_ceeaa0
{
public:
    ~ArrayC_ceeaa0();  // callee at 0xcf24c0
};
static_assert(sizeof(ArrayC_ceeaa0) == 0x18, "ArrayC_ceeaa0 size");

class ArrayD_ceeaa0 : public HeapAllocator_ceeaa0, public ArrayBase_ceeaa0
{
public:
    ~ArrayD_ceeaa0();  // callee at 0xcf25d0

    void Reserve(std::uint32_t a_minCapacity)
    {
        AllocatorFunctor_ceeaa0 functor(*this);
        Grow(functor, capacity08, a_minCapacity, sizeof(std::uint32_t));
    }
};
static_assert(sizeof(ArrayD_ceeaa0) == 0x18, "ArrayD_ceeaa0 size");

struct Sub08_ceeaa0
{
    Sub08_ceeaa0() :
        unk48(0),
        unk50(0)
    {}

    ~Sub08_ceeaa0();  // callee at 0xcf26b0

    ArrayA_ceeaa0 arr00;  // 00
    ArrayA_ceeaa0 arr18;  // 18
    ArrayB_ceeaa0 arr30;  // 30
    std::uint64_t unk48;  // 48
    std::uint8_t  unk50;  // 50
};
static_assert(offsetof(Sub08_ceeaa0, arr18) == 0x18, "Sub08_ceeaa0::arr18 offset");
static_assert(offsetof(Sub08_ceeaa0, arr30) == 0x30, "Sub08_ceeaa0::arr30 offset");
static_assert(offsetof(Sub08_ceeaa0, unk48) == 0x48, "Sub08_ceeaa0::unk48 offset");
static_assert(offsetof(Sub08_ceeaa0, unk50) == 0x50, "Sub08_ceeaa0::unk50 offset");
static_assert(sizeof(Sub08_ceeaa0) == 0x58, "Sub08_ceeaa0 size");

class Owner_ceeaa0 : public Base00_ceeaa0
{
public:
    Owner_ceeaa0();  // compared: 0xceeaa0

    void InitStep1_cf17d0(void* a_param, std::uint32_t a_count);  // callee at 0xcf17d0
    void InitStep2_cef0f0();                                      // callee at 0xcef0f0
    void InitStep3_cefed0();                                      // callee at 0xcefed0

    Sub08_ceeaa0  sub08;        // 008
    std::uint8_t  unk60[0x90];  // 060
    ArrayC_ceeaa0 arrF0;        // 0F0
    ArrayD_ceeaa0 arr108;       // 108
    std::int32_t  unk120;       // 120
    std::uint32_t unk124;       // 124
    bool          unk128;       // 128
    bool          unk129;       // 129
    bool          unk12A;       // 12A
    std::uint32_t unk12C;       // 12C
};
static_assert(offsetof(Owner_ceeaa0, sub08) == 0x08, "Owner_ceeaa0::sub08 offset");
static_assert(offsetof(Owner_ceeaa0, unk60) == 0x60, "Owner_ceeaa0::unk60 offset");
static_assert(offsetof(Owner_ceeaa0, arrF0) == 0xF0, "Owner_ceeaa0::arrF0 offset");
static_assert(offsetof(Owner_ceeaa0, arr108) == 0x108, "Owner_ceeaa0::arr108 offset");
static_assert(offsetof(Owner_ceeaa0, unk120) == 0x120, "Owner_ceeaa0::unk120 offset");
static_assert(offsetof(Owner_ceeaa0, unk124) == 0x124, "Owner_ceeaa0::unk124 offset");
static_assert(offsetof(Owner_ceeaa0, unk128) == 0x128, "Owner_ceeaa0::unk128 offset");
static_assert(offsetof(Owner_ceeaa0, unk12A) == 0x12A, "Owner_ceeaa0::unk12A offset");
static_assert(offsetof(Owner_ceeaa0, unk12C) == 0x12C, "Owner_ceeaa0::unk12C offset");
