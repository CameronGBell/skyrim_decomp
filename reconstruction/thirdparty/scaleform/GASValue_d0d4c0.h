// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GASValue_d0d4c0, StringNode_d0d4c0, StringHandle_d0d4c0, GCObject_d0d4c0, GCPtr_d0d4c0, FnRef_d0d4c0, StringContext_d0d4c0, Env_d0d4c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Reference-counted script string node.
struct StringNode_d0d4c0
{
    // Releases the node when its count reaches zero (0xd0a7e0).
    void ReleaseNode();

    // Increments the reference count.
    void AddRef() { ++refCount; }

    // Decrements the reference count and releases on zero.
    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
};
static_assert(offsetof(StringNode_d0d4c0, refCount) == 0x10, "refCount offset");

// Smart handle owning a script string node.
struct StringHandle_d0d4c0
{
    // Acquires a reference to the given node.
    explicit StringHandle_d0d4c0(StringNode_d0d4c0* a_node) : node(a_node) { node->AddRef(); }

    // Releases the held string node.
    ~StringHandle_d0d4c0() { node->Release(); }

    // Rebinds to a new node with AddRef before Release.
    void AssignNode(StringNode_d0d4c0* a_node)
    {
        a_node->AddRef();
        node->Release();
        node = a_node;
    }

    StringNode_d0d4c0* node;  // 00
};

// Garbage-collected script object with masked reference count at offset 0x10.
struct GCObject_d0d4c0
{
    // Releases the collected object out of line (0xcf6c80).
    void ReleaseInternal();

    // Increments the reference count while preserving high flag bits.
    void AddRef() { refCount = (refCount + 1) & 0x8FFFFFFFu; }

    // Decrements the reference count and triggers release when non-zero.
    void Release()
    {
        if ((refCount & 0x3FFFFFFu) != 0) {
            --refCount;
            ReleaseInternal();
        }
    }

    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
};
static_assert(offsetof(GCObject_d0d4c0, refCount) == 0x10, "refCount offset");

// Smart pointer retaining a garbage-collected object.
struct GCPtr_d0d4c0
{
    // Retains the object if non-null.
    explicit GCPtr_d0d4c0(GCObject_d0d4c0* a_ptr) : ptr(a_ptr)
    {
        if (ptr != nullptr) {
            ptr->AddRef();
        }
    }

    // Releases the object if non-null.
    ~GCPtr_d0d4c0()
    {
        if (ptr != nullptr) {
            ptr->Release();
        }
    }

    GCObject_d0d4c0* ptr;  // 00
};

// Function reference returned by value (size 0x18).
struct FnRef_d0d4c0
{
    // Constructs an empty function reference.
    FnRef_d0d4c0()
    {
        flag10 = 0;
        func = nullptr;
        unk08 = nullptr;
    }

    // Constructs a function reference retaining the resolved object.
    explicit FnRef_d0d4c0(GCObject_d0d4c0* a_func)
    {
        flag10 = 0;
        func = a_func;
        if (func != nullptr) {
            func->AddRef();
        }
        unk08 = nullptr;
    }

    GCObject_d0d4c0* func;    // 00
    void*            unk08;   // 08
    std::uint8_t     flag10;  // 10
};
static_assert(sizeof(FnRef_d0d4c0) == 0x18, "FnRef_d0d4c0 size");

// String context holding an empty string node and function resolver.
struct StringContext_d0d4c0
{
    // Resolves a function object by name (0xd2def0).
    GCObject_d0d4c0* ResolveFunction(const StringHandle_d0d4c0& a_name);

    std::uint64_t      unk00;      // 00
    std::uint64_t      unk08;      // 08
    StringNode_d0d4c0* emptyNode;  // 10
};
static_assert(offsetof(StringContext_d0d4c0, emptyNode) == 0x10, "emptyNode offset");

// Execution environment providing a string context at offset 0xF0.
struct Env_d0d4c0
{
    std::uint8_t          unk00[0xF0];  // 00
    StringContext_d0d4c0* context;      // F0
};
static_assert(offsetof(Env_d0d4c0, context) == 0xF0, "context offset");

// Tagged script value that resolves named function values in an environment.
class GASValue_d0d4c0
{
public:
    // Resolves a type-11 value to a function reference in the environment (0xd0d4c0).
    FnRef_d0d4c0 ToFunctionRef(Env_d0d4c0* a_env) const;

    std::uint8_t       type;      // 00
    std::uint8_t       unk01;     // 01
    std::uint16_t      unk02;     // 02
    std::uint32_t      unk04;     // 04
    StringNode_d0d4c0* nameNode;  // 08
};
static_assert(offsetof(GASValue_d0d4c0, nameNode) == 0x08, "nameNode offset");
