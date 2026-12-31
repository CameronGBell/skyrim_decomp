// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GFxSprite_d62d50, HasEventHandler, HasClipEventHandler, GetEnvironment, Slot00, object0A8, environment, movieClip318: GUESS(low) STANDIN
// StringNode_d62d50, refCount, size, Release, ReleaseNode, StringRef_d62d50, node, StringContext_d62d50, Environment_d62d50, GetContext, stringContext: GUESS(low) STANDIN
// GlobalContext_d62d50, StringManager_d62d50, strings, CreateConstString, a_text, a_length, a_hashFlags, context, unk08, kUndefined, kUnset, IsUndefined, ToBool, a_env: GUESS(low) STANDIN
// displayList, displayListSize, tabChildren, unk138, unk320, a_params, FillTabableParams_d5f1e0, InteractiveObject_d5f1e0: GUESS(low) STANDIN
// FillTabableArray: CRASHLOGGER_PDB(59818@2026.10.24)
// EventId_d62d50, GetFunctionName, Value_d62d50, type, ObjectInterface_d62d50, GetMember, Object_d62d50, iface: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct InteractiveObject_d5f1e0;
struct FillTabableParams_d5f1e0;

// One interned string with an intrusive reference count and its length.
struct StringNode_d62d50
{
    void ReleaseNode();  // callee at 0xd0a7e0, declared only

    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    std::uint8_t unk00[0x10];
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t size;  // 18
};

// A counted reference to an interned string.
struct StringRef_d62d50
{
    explicit StringRef_d62d50(StringNode_d62d50* a_node) : node(a_node)
    {
        ++node->refCount;
    }

    ~StringRef_d62d50()
    {
        node->Release();
    }

    StringNode_d62d50* node;
};

struct StringManager_d62d50
{
    StringNode_d62d50* CreateConstString(const char* a_text, std::size_t a_length, std::uint32_t a_hashFlags);  // callee at 0xd09b20, declared only
};

struct GlobalContext_d62d50
{
    std::uint8_t unk00[0x4F8];
    StringManager_d62d50* strings;  // 4F8
};

struct StringContext_d62d50
{
    StringManager_d62d50* GetStrings() const
    {
        const GlobalContext_d62d50* const global = context;
        return global->strings;
    }

    // Interns a text that stays in memory.
    StringRef_d62d50 CreateConstString(const char* a_text, std::size_t a_length) const
    {
        return StringRef_d62d50(GetStrings()->CreateConstString(a_text, a_length, 0));
    }

    GlobalContext_d62d50* context;  // 00
    std::uint8_t unk08[8];
};

struct Environment_d62d50
{
    StringContext_d62d50* GetContext()
    {
        return &stringContext;
    }

    std::uint8_t unk00[0xF0];
    StringContext_d62d50 stringContext;  // F0
    std::uint8_t unk100[0xA0];
};

// The id of a movie event; it names the script method that handles it.
struct EventId_d62d50
{
    StringRef_d62d50 GetFunctionName(StringContext_d62d50* a_context) const;  // callee at 0xd27890, declared only
};

// A script value; the default one is undefined.
struct Value_d62d50
{
    Value_d62d50() : type(0)
    {
    }

    ~Value_d62d50();  // callee at 0xd0be30, declared only

    bool ToBool(const Environment_d62d50* a_env) const;  // callee at 0xd0dde0, declared only

    bool IsUndefined() const
    {
        return type == kUndefined || type == kUnset;
    }

    static constexpr std::uint8_t kUndefined = 0;
    static constexpr std::uint8_t kUnset = 10;

    std::uint8_t type;  // 00
    std::uint8_t unk01[0x1F];
};

struct ObjectInterface_d62d50
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual bool GetMember(StringContext_d62d50* a_context, const StringRef_d62d50& a_name, Value_d62d50* a_value);  // 0B
};

struct Object_d62d50
{
    std::uint8_t unk00[0x20];
    ObjectInterface_d62d50 iface;  // 20
};

struct GFxSprite_d62d50
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual Environment_d62d50* GetEnvironment();  // 1B

    bool HasClipEventHandler(const EventId_d62d50& a_event);  // callee at 0xd359f0, declared only
    bool HasEventHandler(const EventId_d62d50& a_event);  // compared: 0xd62d50
    void FillTabableArray(FillTabableParams_d5f1e0* a_params);  // compared: 0xd5f1e0; virtual in the engine, at slot 39 of the interactive objects

    std::uint8_t unk008[0xA0];
    Object_d62d50* object0A8;  // 0A8
    std::uint8_t unk0B0[0x78];
    InteractiveObject_d5f1e0** displayList;  // 128; the objects on show
    std::size_t displayListSize;  // 130
    std::uint8_t unk138[0x30];
    Environment_d62d50 environment;  // 168
    std::uint8_t unk308[0x10];
    Object_d62d50* movieClip318;  // 318
    std::uint8_t unk320[0x2A];
    std::uint8_t tabChildren;  // 34A; what a script last set: nothing, yes or no
};
static_assert(offsetof(GFxSprite_d62d50, displayList) == 0x128, "GFxSprite_d62d50::displayList offset");
static_assert(offsetof(GFxSprite_d62d50, tabChildren) == 0x34A, "GFxSprite_d62d50::tabChildren offset");
