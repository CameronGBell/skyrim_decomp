// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FreeFunction_b2c7a0, Allocator_b2c7a0, HeapAllocator_b2c7a0, Node_b2c7a0, NodeArray_b2c7a0, StringBuf_b2c7a0, Slot00, Slot01, Slot02, Slot03, FreeBuffer, data, size, capacityAndFlags, storage, unk00, unk48, a_ptr, a_bytes, a_root, a_lookup, a_registry, a_flags, a_out, a_node, a_target, a_buf, a_text, a_ch, a_start, a_maxLen, a_len, a_name, g_registry_325cbc0, g_stringAlloc_20bce00, g_arrayAlloc_b2c7a0, FindNodes_aefb90, SetTarget_ae7340, InitStringBuf_aad370, IndexOfChar_aad8d0, SliceStringBuf_aae290, FindByName_ab5ab0, ResolveReferences_b2c7a0: GUESS(low)
// Set, ToLower: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Allocator_b2c7a0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void FreeBuffer(void* a_ptr, std::int32_t a_bytes);  // 04 (0x20)
};

class HeapAllocator_b2c7a0 : public Allocator_b2c7a0
{
};

extern std::uint8_t          g_registry_325cbc0;
extern HeapAllocator_b2c7a0  g_stringAlloc_20bce00;
extern HeapAllocator_b2c7a0  g_arrayAlloc_b2c7a0;

struct Node_b2c7a0
{
    std::uint64_t  unk00[9];  // 00
    std::uintptr_t unk48;     // 48
};
static_assert(offsetof(Node_b2c7a0, unk48) == 0x48, "unk48 offset");

struct NodeArray_b2c7a0
{
    // Initializes an empty non-owning node pointer array.
    NodeArray_b2c7a0()
        : data(nullptr)
        , size(0)
        , capacityAndFlags(0x80000000)
    {
    }

    // Frees heap storage when the array owns its buffer.
    ~NodeArray_b2c7a0()
    {
        std::int32_t cap = static_cast<std::int32_t>(capacityAndFlags);
        size = 0;
        if (cap >= 0) {
            Allocator_b2c7a0& alloc = g_arrayAlloc_b2c7a0;
            alloc.FreeBuffer(data, (cap & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(Node_b2c7a0*)));
        }
    }

    Node_b2c7a0** data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
};

struct StringBuf_b2c7a0;

extern void InitStringBuf_aad370(StringBuf_b2c7a0* a_buf, const char* a_text);
extern std::int32_t IndexOfChar_aad8d0(const StringBuf_b2c7a0* a_buf, char a_ch, std::int32_t a_start, std::int32_t a_maxLen);
extern void SliceStringBuf_aae290(StringBuf_b2c7a0* a_buf, std::int32_t a_start, std::int32_t a_len);
// Different callers collect different node types into the output array.
extern void FindNodes_aefb90(const void* a_registry, void* a_root, void* a_node, std::uint32_t a_flags, void* a_out);
extern void SetTarget_ae7340(Node_b2c7a0* a_node, void* a_target);
extern void* FindByName_ab5ab0(void* a_lookup, const char* a_name, std::int32_t a_flags);

struct StringBuf_b2c7a0
{
    void Set(const char* a_text);
    void ToLower();
    // Initializes the string buffer from a C string via the external constructor.
    explicit StringBuf_b2c7a0(const char* a_text)
    {
        InitStringBuf_aad370(this, a_text);
    }

    // Frees the string buffer if it grew past inline storage.
    ~StringBuf_b2c7a0()
    {
        std::int32_t cap = static_cast<std::int32_t>(capacityAndFlags);
        size = 0;
        if (cap >= 0) {
            Allocator_b2c7a0& alloc = g_stringAlloc_20bce00;
            alloc.FreeBuffer(data, cap & 0x3FFFFFFF);
        }
    }

    char*         data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
    char          storage[128];      // 10
};
static_assert(sizeof(StringBuf_b2c7a0) == 0x90, "StringBuf_b2c7a0 size");

void ResolveReferences_b2c7a0(void* a_root, void* a_lookup);
