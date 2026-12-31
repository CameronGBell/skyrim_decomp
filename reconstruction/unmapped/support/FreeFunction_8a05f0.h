// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function8a05f0, RefBase_8a05f0, ObjA_8a05f0, ObjB_8a05f0, ObjC_8a05f0, SmartPtr_8a05f0, Node_8a05f0, Self_8a05f0, NodeRef_8a05f0, TlsState_8a05f0, g_tlsThread_8a05f0, UpdateNode_8a05f0, TryResolve_8a05f0, GetTargetPtr_8a05f0, Unk00, DeleteThis, IncRefCount, DecRefCount, Resolve, GetCurrent, SetFailed, Ascend, refCount, ptr, state14, flag18, node, ptr08, ptr10, base, offset, ref128: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefBase_8a05f0
{
    virtual void Unk00();       // 0x00
    virtual void DeleteThis();  // 0x08

    void IncRefCount()
    {
        // Atomic reference count increment on pointer assignment.
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // Atomic reference count decrement with last-reference destruction.
        const std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
        if (count == 0u) {
            DeleteThis();
        }
    }

    long refCount;  // 0x08
};
static_assert(offsetof(RefBase_8a05f0, refCount) == 0x08, "RefBase_8a05f0::refCount offset");

struct ObjA_8a05f0 : RefBase_8a05f0
{
};

struct ObjB_8a05f0 : RefBase_8a05f0
{
};

struct ObjC_8a05f0 : RefBase_8a05f0
{
};

template <class T>
struct SmartPtr_8a05f0
{
    SmartPtr_8a05f0() : ptr(nullptr) {}

    // noexcept: target unwind metadata marks the smart pointer destructor as terminate-guarded.
    ~SmartPtr_8a05f0() noexcept
    {
        if (T* const p = ptr) {
            p->DecRefCount();
        }
    }

    SmartPtr_8a05f0& operator=(T* a_rhs)
    {
        T* const old = ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    SmartPtr_8a05f0& operator=(std::nullptr_t)
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
        return *this;
    }

    T* ptr;  // 0x00
};
static_assert(sizeof(SmartPtr_8a05f0<ObjC_8a05f0>) == 0x08, "SmartPtr_8a05f0 size");

struct Node_8a05f0
{
    std::uint8_t unk00[0x14];  // 0x00
    std::uint32_t state14;     // 0x14
    std::uint32_t flag18;      // 0x18
};
static_assert(offsetof(Node_8a05f0, state14) == 0x14, "Node_8a05f0::state14 offset");
static_assert(offsetof(Node_8a05f0, flag18) == 0x18, "Node_8a05f0::flag18 offset");

struct Self_8a05f0
{
    Node_8a05f0* node;                  // 0x00
    SmartPtr_8a05f0<ObjA_8a05f0> ptr08;  // 0x08
    SmartPtr_8a05f0<ObjB_8a05f0> ptr10;  // 0x10
};
static_assert(offsetof(Self_8a05f0, ptr08) == 0x08, "Self_8a05f0::ptr08 offset");
static_assert(offsetof(Self_8a05f0, ptr10) == 0x10, "Self_8a05f0::ptr10 offset");

struct NodeRef_8a05f0
{
    SmartPtr_8a05f0<ObjC_8a05f0>* Resolve() const
    {
        const std::uintptr_t addr = base ? (*base + offset) : 0;
        return reinterpret_cast<SmartPtr_8a05f0<ObjC_8a05f0>*>(addr);
    }

    std::uintptr_t* base;  // 0x00
    std::uint32_t offset;  // 0x08
};
static_assert(offsetof(NodeRef_8a05f0, offset) == 0x08, "NodeRef_8a05f0::offset offset");
static_assert(sizeof(NodeRef_8a05f0) == 0x10, "NodeRef_8a05f0 size");

struct TlsState_8a05f0;
extern __declspec(thread) TlsState_8a05f0* g_tlsThread_8a05f0;  // tls:0x6a0

struct TlsState_8a05f0
{
    static TlsState_8a05f0* GetCurrent()
    {
        return g_tlsThread_8a05f0;
    }

    void SetFailed(bool a_failed);  // 0x8732d0
    void Ascend();                  // 0x872fa0

    std::uint8_t unk00[0x128];  // 0x000
    NodeRef_8a05f0 ref128;      // 0x128
};
static_assert(offsetof(TlsState_8a05f0, ref128) == 0x128, "TlsState_8a05f0::ref128 offset");

extern void UpdateNode_8a05f0(Node_8a05f0* a_node);                                              // 0x8d8da0
extern bool TryResolve_8a05f0(ObjB_8a05f0* a_obj, SmartPtr_8a05f0<ObjC_8a05f0>* a_out);          // 0x814710
extern SmartPtr_8a05f0<ObjC_8a05f0>* GetTargetPtr_8a05f0(Self_8a05f0* a_self);                   // 0x8a7e60

// Updates the behavior node, resolves pending refcounted state, and advances or fails the combat behavior thread.
void Function8a05f0(Self_8a05f0* a_self);  // compared: 0x8a05f0
