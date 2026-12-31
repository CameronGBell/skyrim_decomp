// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Value_d6ba50, Heap_d6ba50, MovieRoot_d6ba50, Env_d6ba50, Logger_d6ba50, Context_d6ba50, ObjectIface_d6ba50, Base20_d6ba50, ElementArray_d6ba50, ArrayObject_d6ba50, RecursionGuard_d6ba50, g_recursionMsg_d6ba50, LogError_d0a640, ValueToObject_d0e3b0, Resize_d6d6a0, Reserve_d6d440, Functiond6ba50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Value_d6ba50
{
    Value_d6ba50(const Value_d6ba50& a_other);  // callee at 0xd0b700

    std::uint8_t  type00;  // 00
    std::uint64_t data08;  // 08
    std::uint64_t data10;    // 10
    std::uint64_t data18;    // 18
};
static_assert(sizeof(Value_d6ba50) == 0x20, "Value_d6ba50 size");

class Heap_d6ba50
{
public:
    virtual void  Slot00() = 0;
    virtual void  Slot01() = 0;
    virtual void  Slot02() = 0;
    virtual void  Slot03() = 0;
    virtual void  Slot04() = 0;
    virtual void  Slot05() = 0;
    virtual void  Slot06() = 0;
    virtual void  Slot07() = 0;
    virtual void  Slot08() = 0;
    virtual void  Slot09() = 0;
    virtual void* Alloc(std::size_t a_size, const void* a_info) = 0;
};

struct MovieRoot_d6ba50
{
    std::uint8_t unk00[0x520];  // 000
    Heap_d6ba50* heap520;       // 520
};
static_assert(offsetof(MovieRoot_d6ba50, heap520) == 0x520, "MovieRoot_d6ba50::heap520 offset");

struct Env_d6ba50
{
    std::uint8_t     unk00[0xF0];  // 00
    MovieRoot_d6ba50* movieRootF0;  // F0
};
static_assert(offsetof(Env_d6ba50, movieRootF0) == 0xF0, "Env_d6ba50::movieRootF0 offset");

struct Logger_d6ba50
{
    std::uint64_t unk00;  // 00
};

struct Context_d6ba50
{
    std::uint8_t  unk00[0x18];  // 00
    Logger_d6ba50 logger18;     // 18
};
static_assert(offsetof(Context_d6ba50, logger18) == 0x18, "Context_d6ba50::logger18 offset");

class ObjectIface_d6ba50
{
public:
    virtual void         Slot00() = 0;
    virtual void         Slot01() = 0;
    virtual std::int32_t GetObjectType() const = 0;
};

struct ElementArray_d6ba50;

extern const char g_recursionMsg_d6ba50[];

class ArrayObject_d6ba50;

void                LogError_d0a640(Logger_d6ba50* a_logger, const char* a_message);                     // callee at 0xd0a640
ArrayObject_d6ba50* ValueToObject_d0e3b0(const Value_d6ba50* a_value);                                   // callee at 0xd0e3b0
void                Reserve_d6d440(ElementArray_d6ba50* a_self, const void* a_owner, std::size_t a_cap); // callee at 0xd6d440

struct ElementArray_d6ba50
{
    void ResizeNoConstruct(std::size_t a_newSize)
    {
        const std::size_t oldSize = size08;
        if (a_newSize < oldSize) {
            if (a_newSize < (capacity10 >> 1)) {
                Reserve_d6d440(this, this, a_newSize);
            }
        } else if (a_newSize >= capacity10) {
            Reserve_d6d440(this, this, a_newSize + (a_newSize >> 2));
        }
        size08 = a_newSize;
    }

    void PushBack(Value_d6ba50* a_value)
    {
        ResizeNoConstruct(size08 + 1);
        data00[size08 - 1] = a_value;
    }

    Value_d6ba50** data00;      // 00
    std::size_t    size08;      // 08
    std::size_t    capacity10;  // 10
};
static_assert(offsetof(ElementArray_d6ba50, size08) == 0x08, "ElementArray_d6ba50::size08 offset");
static_assert(offsetof(ElementArray_d6ba50, capacity10) == 0x10, "ElementArray_d6ba50::capacity10 offset");
static_assert(sizeof(ElementArray_d6ba50) == 0x18, "ElementArray_d6ba50 size");

class Base20_d6ba50
{
public:
    virtual ~Base20_d6ba50();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Base20_d6ba50) == 0x20, "Base20_d6ba50 size");

class ArrayObject_d6ba50 : public Base20_d6ba50, public ObjectIface_d6ba50
{
public:
    const Value_d6ba50* GetElementPtr(std::size_t a_index) const
    {
        return elements70.data00[a_index];
    }

    std::uint8_t        unk28[0x40];       // 28
    Context_d6ba50*     context68;         // 68
    ElementArray_d6ba50 elements70;        // 70
    std::uint8_t        unk88[0x08];       // 88
    std::int32_t        recursionCount90;  // 90
};
static_assert(offsetof(ArrayObject_d6ba50, context68) == 0x68, "ArrayObject_d6ba50::context68 offset");
static_assert(offsetof(ArrayObject_d6ba50, elements70) == 0x70, "ArrayObject_d6ba50::elements70 offset");
static_assert(offsetof(ArrayObject_d6ba50, recursionCount90) == 0x90, "ArrayObject_d6ba50::recursionCount90 offset");

void Resize_d6d6a0(ArrayObject_d6ba50* a_self, std::int32_t a_newSize);  // callee at 0xd6d6a0

struct RecursionGuard_d6ba50
{
    explicit RecursionGuard_d6ba50(ArrayObject_d6ba50* a_self) :
        self00(a_self)
    {
        ++self00->recursionCount90;
    }

    ~RecursionGuard_d6ba50()
    {
        --self00->recursionCount90;
    }

    ArrayObject_d6ba50* self00;  // 00
};

void Functiond6ba50(ArrayObject_d6ba50* a_self, Env_d6ba50* a_env, const Value_d6ba50* a_value);
