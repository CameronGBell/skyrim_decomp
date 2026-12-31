// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj_59e320, RefPtr_59e320, Arg_59e320, Dispatch_59e320, Function59e320: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <vector>

struct Obj_59e320
{
    virtual ~Obj_59e320();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual bool Slot07();  // 07

    void DecRef()
    {
        // Reference count is shared across threads and updated atomically.
        if (_InterlockedDecrement(&refCount08) == 0) {
            delete this;
        }
    }

    long refCount08;  // 08
};
static_assert(offsetof(Obj_59e320, refCount08) == 0x08, "Obj_59e320::refCount08 offset");

struct RefPtr_59e320
{
    RefPtr_59e320(const RefPtr_59e320& a_other);

    ~RefPtr_59e320()
    {
        if (ptr) {
            ptr->DecRef();
        }
    }

    Obj_59e320* ptr;  // 00
};
static_assert(sizeof(RefPtr_59e320) == 0x08, "RefPtr_59e320 size");

union Arg_59e320
{
    explicit Arg_59e320(void* a_ptr) : ptr(a_ptr) {}
    explicit Arg_59e320(std::uint32_t a_val) : u32(a_val) {}

    void*         ptr;
    std::uint32_t u32;
};
static_assert(sizeof(Arg_59e320) == 0x08, "Arg_59e320 size");

void Dispatch_59e320(std::uint32_t a_id, std::vector<Arg_59e320>* a_args, std::int32_t a_status);  // callee at 0x15bb460

bool Function59e320(void* a_self, RefPtr_59e320 a_obj, std::uint32_t a_arg2, std::uint32_t a_arg3);  // compared: 0x59e320
