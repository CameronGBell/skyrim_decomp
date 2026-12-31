// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_memMgrGuard_12a6b80, g_memMgr_12a6b80, MemMgrEnsure_12a6b80, MemMgrAlloc_12a6b80, Client_12a6b80, Src_12a6b80, GetSrc_12a6b80, Obj_12a6b80, ControlBlock_12a6b80, RefCount_12a6b80, SharedPtr_12a6b80, Context12a6b80: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <utility>

extern std::uint32_t g_memMgrGuard_12a6b80;  // external: 0x369ac98
extern std::uint8_t  g_memMgr_12a6b80[];     // external: 0x369a810

void  MemMgrEnsure_12a6b80(void* a_mgr, std::uint32_t* a_guard);                                       // external: 0xcde810
void* MemMgrAlloc_12a6b80(void* a_mgr, std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);  // external: 0xcde250

// Minimal view of the client readiness state checked at offset 0x0A.
struct Client_12a6b80
{
    std::uint8_t unk00[0x0A];  // 00
    std::uint8_t unk0A;        // 0A
};
static_assert(offsetof(Client_12a6b80, unk0A) == 0x0A, "Client_12a6b80::unk0A offset");

// Source provider returning a data buffer and byte size at virtual slot 0x18.
struct Src_12a6b80
{
    virtual void Slot00();                                                    // 00
    virtual void Slot08();                                                    // 08
    virtual void Slot10();                                                    // 10
    virtual void GetData(void** a_outPtr, std::size_t* a_outSize) = 0;  // 18
};

Src_12a6b80* GetSrc_12a6b80();  // external: 0x1598ef0

// Payload object constructed from a raw buffer pointer and byte count.
struct Obj_12a6b80
{
    Obj_12a6b80(const void* a_data, std::size_t a_size);  // external: 0x131a960

    std::uint64_t unk00;         // 00
    std::uint8_t  unk08[0x450];  // 08
};
static_assert(sizeof(Obj_12a6b80) == 0x458, "Obj_12a6b80 size");

// Reference-counting control block matching the MSVC shared_ptr control block ABI.
struct ControlBlock_12a6b80
{
    virtual void Destroy() noexcept = 0;     // 00
    virtual void DeleteThis() noexcept = 0;  // 08

    ControlBlock_12a6b80() noexcept : uses(1), weaks(1) {}

    // Atomically decrements the strong reference count and destroys/deallocates as needed.
    void DecRef() noexcept
    {
        // Atomic decrement of strong use count.
        if (_InterlockedExchangeAdd(&uses, -1) == 1) {
            Destroy();
            // Atomic decrement of weak reference count.
            if (_InterlockedExchangeAdd(&weaks, -1) == 1) {
                DeleteThis();
            }
        }
    }

    long uses;   // 08
    long weaks;  // 0C
};
static_assert(offsetof(ControlBlock_12a6b80, uses) == 0x08, "ControlBlock_12a6b80::uses offset");
static_assert(offsetof(ControlBlock_12a6b80, weaks) == 0x0C, "ControlBlock_12a6b80::weaks offset");
static_assert(sizeof(ControlBlock_12a6b80) == 0x10, "ControlBlock_12a6b80 size");

// In-place control block allocating Obj_12a6b80 from the global MemoryManager.
struct RefCount_12a6b80 : ControlBlock_12a6b80
{
    // Allocates the combined control block and payload from the global memory manager.
    static void* operator new(std::size_t a_size)
    {
        if (g_memMgrGuard_12a6b80 != 2) {
            MemMgrEnsure_12a6b80(g_memMgr_12a6b80, &g_memMgrGuard_12a6b80);
        }
        return MemMgrAlloc_12a6b80(g_memMgr_12a6b80, a_size, 0, false);
    }

    template <typename... Args>
    RefCount_12a6b80(Args&&... a_args) : ControlBlock_12a6b80(), obj(std::forward<Args>(a_args)...) {}

    void Destroy() noexcept override;
    void DeleteThis() noexcept override;

    Obj_12a6b80 obj;  // 10
};
static_assert(offsetof(RefCount_12a6b80, obj) == 0x10, "RefCount_12a6b80::obj offset");
static_assert(sizeof(RefCount_12a6b80) == 0x468, "RefCount_12a6b80 size");

// Minimal smart pointer matching MSVC std::shared_ptr<Obj_12a6b80> layout and return ABI.
struct SharedPtr_12a6b80
{
    SharedPtr_12a6b80() : ptr(nullptr), rep(nullptr) {}

    ~SharedPtr_12a6b80()
    {
        if (rep != nullptr) {
            rep->DecRef();
        }
    }

    // Allocates and constructs a shared Obj_12a6b80 and replaces the handle's ownership.
    template <typename... Args>
    void Emplace(Args&&... a_args)
    {
        RefCount_12a6b80* const rc = new RefCount_12a6b80(std::forward<Args>(a_args)...);
        ptr = &rc->obj;
        ControlBlock_12a6b80* const old = rep;
        rep = rc;
        if (old != nullptr) {
            old->DecRef();
        }
    }

    Obj_12a6b80*          ptr;  // 00
    ControlBlock_12a6b80* rep;  // 08
};
static_assert(sizeof(SharedPtr_12a6b80) == 0x10, "SharedPtr_12a6b80 size");

// Context holding a pointer to the client readiness state.
class Context12a6b80
{
public:
    // Allocates a shared Obj_12a6b80 from the global source buffer when the client is active.
    SharedPtr_12a6b80 Function12a6b80();  // compared: 0x12a6b80

    Client_12a6b80* client00;  // 00
};
