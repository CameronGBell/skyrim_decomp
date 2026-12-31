// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base_1258b60, Target_1258b60, Handle_1258b60, ReleaseHandle_1258b60, Callable_1258b60, Owner_1258b60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Base_1258b60
{
    Base_1258b60(const Base_1258b60& a_rhs);  // callee at 0x128a960

    std::uint64_t unk00;
    std::uint64_t unk08;
};

static_assert(sizeof(Base_1258b60) == 0x10, "Base_1258b60 size");

struct Handle_1258b60;

struct Target_1258b60
{
    virtual ~Target_1258b60();
    virtual void Reserved08();
    virtual Handle_1258b60 Clone(void* a_storage, std::uint32_t a_size) const = 0;
};

struct Handle_1258b60
{
    using ReleaseFn = void (*)(void*);

    Handle_1258b60() : data00(nullptr), release08(nullptr) {}

    Handle_1258b60(Handle_1258b60&& a_rhs) : data00(a_rhs.data00), release08(a_rhs.release08)
    {
        a_rhs.data00 = nullptr;
        a_rhs.release08 = nullptr;
    }

    ~Handle_1258b60();

    Target_1258b60* data00;
    ReleaseFn release08;
};

static_assert(offsetof(Handle_1258b60, release08) == 0x08, "release08 offset");
static_assert(sizeof(Handle_1258b60) == 0x10, "Handle_1258b60 size");

inline void ReleaseHandle_1258b60(Handle_1258b60& a_handle);

inline void ReleaseHandle_1258b60(Handle_1258b60& a_handle)
{
    if (a_handle.release08) {
        a_handle.release08(a_handle.data00);
    }
    a_handle.data00 = nullptr;
}

inline Handle_1258b60::~Handle_1258b60()
{
    ReleaseHandle_1258b60(*this);
}

template <int Tag>
struct Callable_1258b60
{
    Callable_1258b60(const Callable_1258b60& a_rhs)
        : handle00(
              a_rhs.handle00.data00
                  ? a_rhs.handle00.data00->Clone(storage10, sizeof(storage10))
                  : Handle_1258b60())
    {}

    Handle_1258b60 handle00;
    std::uint64_t storage10[12];
};

static_assert(offsetof(Callable_1258b60<0>, storage10) == 0x10, "storage10 offset");
static_assert(sizeof(Callable_1258b60<0>) == 0x70, "Callable_1258b60 size");

struct Owner_1258b60 : Base_1258b60
{
    Owner_1258b60(const Owner_1258b60& a_rhs);  // compared: 0x1258b60

    Callable_1258b60<0> first10;
    Callable_1258b60<1> second80;
    std::uint32_t fieldF0;
};

static_assert(offsetof(Owner_1258b60, first10) == 0x10, "first10 offset");
static_assert(offsetof(Owner_1258b60, second80) == 0x80, "second80 offset");
static_assert(offsetof(Owner_1258b60, fieldF0) == 0xF0, "fieldF0 offset");
