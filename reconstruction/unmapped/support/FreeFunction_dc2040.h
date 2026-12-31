// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondc2040, MemoryHeap_dc2040, StringNode_dc2040, GASString_dc2040, StringContext_dc2040, Environment_dc2040, GASValue_dc2040, ObjectInterface_dc2040, GFxValue_dc2040, ExtInterface_dc2040, MovieRoot_dc2040, ScopeGuard_dc2040, FnCall_dc2040, g_warnNoHandler_dc2040, g_memoryHeap_dc2040: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryHeap_dc2040
{
public:
    virtual void  Slot00();                                              // 00
    virtual void  Slot01();                                              // 08
    virtual void  Slot02();                                              // 10
    virtual void  Slot03();                                              // 18
    virtual void  Slot04();                                              // 20
    virtual void  Slot05();                                              // 28
    virtual void  Slot06();                                              // 30
    virtual void  Slot07();                                              // 38
    virtual void  Slot08();                                              // 40
    virtual void  Slot09();                                              // 48
    virtual void* Alloc(std::size_t a_size, std::size_t a_align);        // 50
    virtual void  Slot0B();                                              // 58
    virtual void  Free(void* a_ptr);                                     // 60
};

struct StringNode_dc2040
{
    void ReleaseNode_d0a7e0();  // callee at 0xd0a7e0

    const char*   data00;      // 00
    std::uint64_t unk08;       // 08
    std::uint32_t refCount10;  // 10
    std::uint32_t unk14;       // 14
    std::uint32_t size18;      // 18
};
static_assert(offsetof(StringNode_dc2040, refCount10) == 0x10, "StringNode_dc2040::refCount10 offset");
static_assert(offsetof(StringNode_dc2040, size18) == 0x18, "StringNode_dc2040::size18 offset");

struct GASString_dc2040
{
    explicit GASString_dc2040(StringNode_dc2040* a_node) : node(a_node)
    {
        ++node->refCount10;
    }

    GASString_dc2040(const GASString_dc2040& a_other) : node(a_other.node)
    {
        ++node->refCount10;
    }

    ~GASString_dc2040()
    {
        StringNode_dc2040* const p = node;
        if (--p->refCount10 == 0u) {
            p->ReleaseNode_d0a7e0();
        }
    }

    GASString_dc2040& operator=(const GASString_dc2040& a_other)
    {
        StringNode_dc2040* const newNode = a_other.node;
        ++newNode->refCount10;
        if (--node->refCount10 == 0u) {
            node->ReleaseNode_d0a7e0();
        }
        node = newNode;
        return *this;
    }

    StringNode_dc2040* node;  // 00
};
static_assert(sizeof(GASString_dc2040) == 0x08, "GASString_dc2040 size");

struct StringContext_dc2040
{
    std::uint8_t       unk00[0x10];     // 000
    StringNode_dc2040* emptyString10;   // 010
    std::uint8_t       unk18[0x508];    // 018
    MemoryHeap_dc2040* heap520;         // 520
};
static_assert(offsetof(StringContext_dc2040, emptyString10) == 0x10, "StringContext_dc2040::emptyString10 offset");
static_assert(offsetof(StringContext_dc2040, heap520) == 0x520, "StringContext_dc2040::heap520 offset");

struct MovieRoot_dc2040;

struct Environment_dc2040
{
    MovieRoot_dc2040* GetMovieRoot_d27d70();  // callee at 0xd27d70

    std::uint8_t          unk00[0xF0];      // 00
    StringContext_dc2040* stringContextF0;  // F0
};
static_assert(offsetof(Environment_dc2040, stringContextF0) == 0xF0, "Environment_dc2040::stringContextF0 offset");

struct GASValue_dc2040
{
    GASString_dc2040 ToString_d0ead0(Environment_dc2040* a_env, std::int32_t a_radix, bool a_flag);  // callee at 0xd0ead0
    void             DropRefs_d0cd70();                                                               // callee at 0xd0cd70
    void             Assign_d0be80(const GASValue_dc2040* a_rhs);                                     // callee at 0xd0be80

    std::uint8_t unk00;  // 00
};

struct GFxValue_dc2040;

struct ObjectInterface_dc2040
{
    void ObjectRelease_cf6890(GFxValue_dc2040* a_val, void* a_obj);  // callee at 0xcf6890
};

struct GFxValue_dc2040
{
    bool HasFlag(std::uint32_t a_bit) const
    {
        return ((type08 >> a_bit) & 1u) != 0u;
    }

    ObjectInterface_dc2040* objectInterface00;  // 00
    std::uint32_t           type08;             // 08
    std::uint32_t           unk0C;              // 0C
    void*                   value10;            // 10
};
static_assert(sizeof(GFxValue_dc2040) == 0x18, "GFxValue_dc2040 size");

class ExtInterface_dc2040
{
public:
    virtual ~ExtInterface_dc2040();  // 00
    virtual void Callback(
        MovieRoot_dc2040*      a_movie,
        const char*            a_methodName,
        const GFxValue_dc2040* a_args,
        std::uint32_t          a_argCount);  // 08
};

struct MovieRoot_dc2040
{
    void ASValueToGFxValue_cf3700(
        Environment_dc2040* a_env,
        GASValue_dc2040*    a_src,
        GFxValue_dc2040*    a_dst);  // callee at 0xcf3700

    std::uint8_t         unk00[0x160];      // 0000
    ExtInterface_dc2040* extInterface160;   // 0160
    std::uint8_t         unk168[0x2348];    // 0168
    GASValue_dc2040      extReturn24B0;     // 24B0
    std::uint8_t         unk24B1[0x72F];    // 24B1
    void*                unk2BE0;           // 2BE0
};
static_assert(offsetof(MovieRoot_dc2040, extInterface160) == 0x160, "MovieRoot_dc2040::extInterface160 offset");
static_assert(offsetof(MovieRoot_dc2040, extReturn24B0) == 0x24B0, "MovieRoot_dc2040::extReturn24B0 offset");
static_assert(offsetof(MovieRoot_dc2040, unk2BE0) == 0x2BE0, "MovieRoot_dc2040::unk2BE0 offset");

struct ScopeGuard_dc2040
{
    ScopeGuard_dc2040(void* a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3, std::uint32_t a_arg4);  // callee at 0xde72c0
    ~ScopeGuard_dc2040();                                                                                // callee at 0xde7760

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(ScopeGuard_dc2040) == 0x18, "ScopeGuard_dc2040 size");

struct FnCall_dc2040
{
    GASValue_dc2040* Arg_d0c7f0(std::uint32_t a_index);       // callee at 0xd0c7f0
    void             LogError_dc2d80(const char* a_message);  // callee at 0xdc2d80

    std::uint8_t        unk00[0x08];   // 00
    GASValue_dc2040*    result08;      // 08
    std::uint8_t        unk10[0x20];   // 10
    Environment_dc2040* env30;         // 30
    std::int32_t        nArgs38;       // 38
};
static_assert(offsetof(FnCall_dc2040, result08) == 0x08, "FnCall_dc2040::result08 offset");
static_assert(offsetof(FnCall_dc2040, env30) == 0x30, "FnCall_dc2040::env30 offset");
static_assert(offsetof(FnCall_dc2040, nArgs38) == 0x38, "FnCall_dc2040::nArgs38 offset");

extern const char         g_warnNoHandler_dc2040[];  // data at 0x1a365b0
extern MemoryHeap_dc2040* g_memoryHeap_dc2040;       // data at 0x3275ae0

void Functiondc2040(FnCall_dc2040* a_fn);  // compared: 0xdc2040
