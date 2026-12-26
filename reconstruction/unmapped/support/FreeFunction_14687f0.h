// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through unmapped/buffers/InlineText130c6e0.h).
// Code origin: original reconstruction from the pinned image listing; inline text and allocator from the included header.
// SPDX-License-Identifier: CC0-1.0
// Function14687f0, TextTag_14687f0, InlineText_14687f0, Params_14687f0, BaseCallback_14687f0, DerivedCallback_14687f0, UniquePtr_14687f0, Queue_14687f0, Operation_14687f0, Owner_14687f0: GUESS(low) STANDIN
// IsHeapAllocated, TextData, Enqueue, Reset, Submit, Release, field00, unk08, field10, text18, field238, unk00, field78, unk80, field88, text90, data, release, queue18, req20, op08, T, U, a_self, a_params, a_other, a_callback: GUESS(low)
// InlineText130c6e0, HookAllocator12655f0: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "unmapped/buffers/InlineText130c6e0.h"

struct TextTag_14687f0;
extern template InlineText130c6e0<0x1FF, TextTag_14687f0>::InlineText130c6e0(InlineText130c6e0&&) noexcept;

struct InlineText_14687f0 : public InlineText130c6e0<0x1FF, TextTag_14687f0>
{
    InlineText_14687f0(InlineText_14687f0&&) = default;

    bool IsHeapAllocated() const { return heap.capacity() > 0; }
    const char* TextData() const { return IsHeapAllocated() ? heap.data() : inlineText; }

    InlineText_14687f0& operator=(const InlineText_14687f0& a_other)
    {
        Clear();
        Append(a_other.TextData(), a_other.length);
        return *this;
    }
};

struct Params_14687f0
{
    Params_14687f0(Params_14687f0&& a_other) :
        field00(a_other.field00),
        field10(a_other.field10),
        text18(std::move(a_other.text18)),
        field238(a_other.field238)
    {
    }

    std::uint64_t      field00;   // 00
    std::uint64_t      unk08;     // 08
    std::uint64_t      field10;   // 10
    InlineText_14687f0 text18;    // 18
    std::uint64_t      field238;  // 238
};
static_assert(offsetof(Params_14687f0, field10) == 0x10, "Params_14687f0::field10 offset");
static_assert(offsetof(Params_14687f0, text18) == 0x18, "Params_14687f0::text18 offset");
static_assert(offsetof(Params_14687f0, field238) == 0x238, "Params_14687f0::field238 offset");
static_assert(sizeof(Params_14687f0) == 0x240, "Params_14687f0 size");

class BaseCallback_14687f0
{
public:
    virtual ~BaseCallback_14687f0() = 0;  // 00
};

class DerivedCallback_14687f0 : public BaseCallback_14687f0
{
public:
    ~DerivedCallback_14687f0() override = 0;

    std::uint8_t       unk08[0x70];  // 08
    std::uint64_t      field78;      // 78
    std::uint64_t      unk80;        // 80
    std::uint64_t      field88;      // 88
    InlineText_14687f0 text90;       // 90
};
static_assert(offsetof(DerivedCallback_14687f0, field78) == 0x78, "DerivedCallback_14687f0::field78 offset");
static_assert(offsetof(DerivedCallback_14687f0, field88) == 0x88, "DerivedCallback_14687f0::field88 offset");
static_assert(offsetof(DerivedCallback_14687f0, text90) == 0x90, "DerivedCallback_14687f0::text90 offset");

template <class T>
struct UniquePtr_14687f0
{
    using Release = void (*)(void*);

    template <class U>
    UniquePtr_14687f0(UniquePtr_14687f0<U>&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~UniquePtr_14687f0()
    {
        if (release != nullptr) {
            release(data);
        }
    }

    T*      data;     // 00
    Release release;  // 08
};
static_assert(sizeof(UniquePtr_14687f0<BaseCallback_14687f0>) == 0x10, "UniquePtr_14687f0 size");

struct Queue_14687f0
{
    void Enqueue(UniquePtr_14687f0<BaseCallback_14687f0>&& a_callback);  // external: 0x12dd9e0

    void* unk00;  // 00
};

struct Operation_14687f0
{
    void Reset();  // external: 0x146c010

    void Submit(Params_14687f0 a_params)
    {
        Reset();
        req20.data->field78 = a_params.field00;
        req20.data->field88 = a_params.field10;
        req20.data->text90 = a_params.text18;
        queue18.Enqueue(std::move(req20));
    }

    std::uint8_t                               unk00[0x18];  // 00
    Queue_14687f0                              queue18;      // 18
    UniquePtr_14687f0<DerivedCallback_14687f0> req20;        // 20
};
static_assert(offsetof(Operation_14687f0, queue18) == 0x18, "Operation_14687f0::queue18 offset");
static_assert(offsetof(Operation_14687f0, req20) == 0x20, "Operation_14687f0::req20 offset");

struct Owner_14687f0
{
    std::uint64_t      unk00;  // 00
    Operation_14687f0* op08;   // 08
};
static_assert(offsetof(Owner_14687f0, op08) == 0x08, "Owner_14687f0::op08 offset");

void Function14687f0(Owner_14687f0* a_self, Params_14687f0&& a_params);  // compared: 0x14687f0
