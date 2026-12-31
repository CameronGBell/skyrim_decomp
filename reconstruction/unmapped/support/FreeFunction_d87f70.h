// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond87f70, StringBuffer_d87f70, DataDesc_d87f70, GString_d87f70, StringNode_d87f70, ASString_d87f70, ASValue_d87f70, MemberFlags_d87f70, StringManager_d87f70, GlobalContext_d87f70, StringContext_d87f70, Env_d87f70, Target_d87f70, g_globalHeap_3275ae0: GUESS(low) STANDIN
// text, length, capacity, growBy, unk20, heap, GetText, GetLength, Clear_cfe2e0, AppendChar_cfdcb0, GetLength_cfeba0, size, bits, kFlagBits, kSizeMask, GetSize, GetFirstCharAt_cfea80, GetNextChar_cfebe0, unk00, refCount, Release, ReleaseNode_d0a7e0, node, type, string, unk10, unk18, kString, flags, FindOrCopy_d0a130, unk000, stringManager, globalContext, stringContext, CreateString, Slot00, Slot01, Slot02, SetMember: GUESS(low)
// a_heap, a_ch, a_index, a_iter, a_node, a_str, a_text, a_length, a_env, a_name, a_val, a_flags, a_target, a_data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_globalHeap_3275ae0;  // data at 0x3275ae0

struct StringBuffer_d87f70
{
    explicit StringBuffer_d87f70(void* a_heap);          // callee at 0xcfcaa0
    ~StringBuffer_d87f70();                              // callee at 0xcfd1d0

    void        Clear_cfe2e0();                          // callee at 0xcfe2e0
    void        AppendChar_cfdcb0(std::uint32_t a_ch);   // callee at 0xcfdcb0
    std::size_t GetLength_cfeba0() const;                // callee at 0xcfeba0

    // literal: OBSERVED; empty string
    const char* GetText() const { return text ? text : ""; }
    std::size_t GetLength() const { return length; }

    char*        text;      // 00
    std::size_t  length;    // 08
    std::size_t  capacity;  // 10
    std::size_t  growBy;    // 18
    std::uint8_t unk20;     // 20
    void*        heap;      // 28
};
static_assert(sizeof(StringBuffer_d87f70) == 0x30, "StringBuffer_d87f70 size");

struct DataDesc_d87f70
{
    std::size_t size;  // 00
};

struct GString_d87f70
{
    static constexpr std::uintptr_t kFlagBits = 0x3;
    static constexpr std::size_t    kSizeMask = 0x7FFFFFFFFFFFFFFFu;

    std::size_t   GetSize() const { return reinterpret_cast<const DataDesc_d87f70*>(bits & ~kFlagBits)->size & kSizeMask; }
    std::uint32_t GetFirstCharAt_cfea80(std::int64_t a_index, const char** a_iter) const;  // callee at 0xcfea80
    std::uint32_t GetNextChar_cfebe0(const char** a_iter) const;                           // callee at 0xcfebe0

    std::uintptr_t bits;  // 00
};

struct StringNode_d87f70
{
    void ReleaseNode_d0a7e0();  // callee at 0xd0a7e0

    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode_d0a7e0();
        }
    }

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount;     // 10
};
static_assert(offsetof(StringNode_d87f70, refCount) == 0x10, "StringNode_d87f70::refCount offset");

struct ASString_d87f70
{
    explicit ASString_d87f70(StringNode_d87f70* a_node) : node(a_node) { ++node->refCount; }
    ~ASString_d87f70() { node->Release(); }

    StringNode_d87f70* node;  // 00
};

struct ASValue_d87f70
{
    static constexpr std::uint8_t kString = 5;

    explicit ASValue_d87f70(const ASString_d87f70& a_str) : type(kString), string(a_str.node) { ++string->refCount; }
    ~ASValue_d87f70();  // callee at 0xd0be30

    std::uint8_t       type;    // 00
    StringNode_d87f70* string;  // 08
    std::uint64_t      unk10;   // 10
    std::uint64_t      unk18;   // 18
};
static_assert(offsetof(ASValue_d87f70, string) == 0x08, "ASValue_d87f70::string offset");
static_assert(sizeof(ASValue_d87f70) == 0x20, "ASValue_d87f70 size");

struct MemberFlags_d87f70
{
    MemberFlags_d87f70() : flags(0) {}

    std::uint8_t flags;  // 00
};

struct StringManager_d87f70
{
    StringNode_d87f70* FindOrCopy_d0a130(const char* a_text, std::size_t a_length);  // callee at 0xd0a130
    ASString_d87f70    CreateString(const char* a_text, std::size_t a_length)
    {
        return ASString_d87f70(FindOrCopy_d0a130(a_text, a_length));
    }
};

struct GlobalContext_d87f70
{
    std::uint8_t          unk000[0x4F8];  // 000
    StringManager_d87f70* stringManager;  // 4F8
};
static_assert(offsetof(GlobalContext_d87f70, stringManager) == 0x4F8, "GlobalContext_d87f70::stringManager offset");

struct StringContext_d87f70
{
    ASString_d87f70 CreateString(const char* a_text, std::size_t a_length)
    {
        return globalContext->stringManager->CreateString(a_text, a_length);
    }

    GlobalContext_d87f70* globalContext;  // 00
};

struct Env_d87f70
{
    std::uint8_t         unk00[0xF0];    // 00
    StringContext_d87f70 stringContext;  // F0
};
static_assert(offsetof(Env_d87f70, stringContext) == 0xF0, "Env_d87f70::stringContext offset");

struct Target_d87f70
{
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void SetMember(Env_d87f70* a_env, const ASString_d87f70& a_name, const ASValue_d87f70& a_val,
                           const MemberFlags_d87f70& a_flags);  // 03 (0x18)
};

// Parses URL-encoded name=value&... pairs from a_data and assigns each pair onto a_target.
bool Functiond87f70(Env_d87f70* a_env, Target_d87f70* a_target, const GString_d87f70& a_data);  // compared: 0xd87f70
