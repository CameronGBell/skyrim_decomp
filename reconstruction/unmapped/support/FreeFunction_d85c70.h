// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GASValue_d85c70, ValueStack_d85c70, StringNode_d85c70, String_d85c70, StringManager_d85c70, MovieRoot_d85c70, Env_d85c70, Base20_d85c70, Target_d85c70, g_methodName_d85c70, InvokeMethod_d85c70, Functiond85c70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GASValue_d85c70 {
    GASValue_d85c70(const GASValue_d85c70& a_rhs);  // callee at 0xd0bc90
    ~GASValue_d85c70();                             // callee at 0xd0be30

    std::uint8_t type;        // 0x00
    std::uint8_t unk01[7];    // 0x01
    std::int32_t intVal;      // 0x08
    std::uint32_t unk0C;      // 0x0C
    std::uint64_t unk10;      // 0x10
    std::uint64_t unk18;      // 0x18
};
static_assert(sizeof(GASValue_d85c70) == 0x20, "GASValue_d85c70 size");

struct ValueStack_d85c70 {
    void PushPage();  // callee at 0xcf6b80
    void PopPage();   // callee at 0xcf69d0

    GASValue_d85c70* PushSlot()
    {
        ++top;
        if (top >= pageEnd) {
            PushPage();
        }
        return top;
    }

    void Drop(std::uint32_t a_count)
    {
        if (top - a_count < pageBegin) {
            do {
                top->~GASValue_d85c70();
                --top;
                if (top < pageBegin) {
                    PopPage();
                }
            } while (--a_count != 0);
        } else if (a_count == 2) {
            top->~GASValue_d85c70();
            --top;
            top->~GASValue_d85c70();
            --top;
        } else {
            do {
                top->~GASValue_d85c70();
                --top;
            } while (--a_count != 0);
        }
    }

    std::int32_t GetTopIndex() const
    {
        return static_cast<std::int32_t>((numPages - 1) * 32 + (top - pageBegin));
    }

    GASValue_d85c70* top;        // 0x00 (Env + 0x10)
    GASValue_d85c70* pageBegin;  // 0x08 (Env + 0x18)
    GASValue_d85c70* pageEnd;    // 0x10 (Env + 0x20)
    std::uint64_t unk18;         // 0x18 (Env + 0x28)
    std::uint64_t unk20;         // 0x20 (Env + 0x30)
    std::uint32_t numPages;      // 0x28 (Env + 0x38)
};
static_assert(offsetof(ValueStack_d85c70, numPages) == 0x28, "numPages offset");

struct StringNode_d85c70 {
    void Release();  // callee at 0xd0a7e0

    void ReleaseRef()
    {
        if (--refCount == 0) {
            Release();
        }
    }

    std::uint8_t unk00[0x10];  // 0x00
    std::uint32_t refCount;    // 0x10
};
static_assert(offsetof(StringNode_d85c70, refCount) == 0x10, "refCount offset");

struct StringManager_d85c70 {
    StringNode_d85c70* CreateConstString(const char* a_str, std::size_t a_len, std::uint32_t a_flags);  // callee at 0xd09b20
};

struct String_d85c70 {
    String_d85c70(StringManager_d85c70* a_mgr, const char* a_str, std::size_t a_len)
        : node(a_mgr->CreateConstString(a_str, a_len, 0u))
    {
        ++node->refCount;
    }

    ~String_d85c70()
    {
        node->ReleaseRef();
    }

    StringNode_d85c70* node;  // 0x00
};
static_assert(sizeof(String_d85c70) == 0x08, "String_d85c70 size");

struct MovieRoot_d85c70 {
    std::uint8_t unk000[0x4F8];           // 0x000
    StringManager_d85c70* stringManager;  // 0x4F8
};
static_assert(offsetof(MovieRoot_d85c70, stringManager) == 0x4F8, "stringManager offset");

struct Env_d85c70 {
    std::uint8_t unk00[0x10];  // 0x00
    ValueStack_d85c70 stack;   // 0x10
    std::uint8_t unk40[0xB0];  // 0x40
    MovieRoot_d85c70* root;    // 0xF0
};
static_assert(offsetof(Env_d85c70, stack) == 0x10, "stack offset");
static_assert(offsetof(Env_d85c70, root) == 0xF0, "root offset");

struct Base20_d85c70 {
    std::uint64_t unk00;  // 0x00
};

struct Target_d85c70 {
    std::uint8_t unk00[0x20];  // 0x00
    Base20_d85c70 base20;      // 0x20
};
static_assert(offsetof(Target_d85c70, base20) == 0x20, "base20 offset");

extern const char g_methodName_d85c70[];

void InvokeMethod_d85c70(Env_d85c70* a_env, Base20_d85c70* a_target, const String_d85c70& a_name, std::uint32_t a_nArgs, std::int32_t a_firstArgBottomIndex);  // callee at 0xdb8f50

// Pushes an integer code and value onto the script stack, invokes the target callback, and drops both arguments.
void Functiond85c70(Target_d85c70* a_target, Env_d85c70* a_env, const GASValue_d85c70* a_val, std::int32_t a_code);  // compared: 0xd85c70
