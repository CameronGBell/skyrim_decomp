// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function574b00, Event_574b00, ObjectInterface_574b00, ScriptValue_574b00, TextTarget_574b00, Self_574b00, g_flag_574b00, g_invokeName_574b00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

extern bool g_flag_574b00;  // external: 0x20b3f7c
extern const char g_invokeName_574b00[];  // external: 0x18eef00

struct Event_574b00
{
    std::uint64_t unk00;
    const char* name08;
    std::uint64_t unk10;
    std::uint32_t kind18;
    std::uint32_t unk1C;
    std::uint64_t unk20;
    const char* text28;
};

struct ScriptValue_574b00;

struct ObjectInterface_574b00
{
    bool GetMember(void* a_data, const char* a_name, ScriptValue_574b00* a_val, bool a_isDisplayObject) const;  // callee at 0xcf5a40
    bool Invoke(
        void* a_data,
        ScriptValue_574b00* a_result,
        const char* a_name,
        const ScriptValue_574b00* a_args,
        std::size_t a_numArgs,
        bool a_isDisplayObject);  // callee at 0xcf6160
    void ObjectRelease(ScriptValue_574b00* a_value, void* a_object);  // callee at 0xcf6890
};

struct ScriptValue_574b00
{
    static constexpr std::uint32_t kTypeMask = 0x8F;
    static constexpr std::uint32_t kDisplayObject = 8;
    static constexpr std::uint32_t kManagedBit = 6;

    ScriptValue_574b00()
        : objectInterface00(nullptr)
        , type08(0)
    {}

    ~ScriptValue_574b00()
    {
        if (IsManaged()) {
            objectInterface00->ObjectRelease(this, value10);
        }
    }

    bool IsManaged() const
    {
        return ((type08 >> kManagedBit) & 1) != 0;
    }

    bool IsDisplayObject() const
    {
        return (type08 & kTypeMask) == kDisplayObject;
    }

    bool IsDefined() const
    {
        return (type08 & kTypeMask) != 0;
    }

    bool GetMember(const char* a_name, ScriptValue_574b00* a_val) const
    {
        return objectInterface00->GetMember(value10, a_name, a_val, IsDisplayObject());
    }

    bool Invoke(const char* a_name, ScriptValue_574b00* a_result, const ScriptValue_574b00* a_args, std::size_t a_numArgs)
    {
        return objectInterface00->Invoke(value10, a_result, a_name, a_args, a_numArgs, IsDisplayObject());
    }

    ObjectInterface_574b00* objectInterface00;
    std::uint32_t type08;
    void* value10;
};

static_assert(sizeof(ScriptValue_574b00) == 0x18, "ScriptValue_574b00 size");

struct TextTarget_574b00
{
    void SetText(const char* a_text);  // callee at 0x577260

    std::uint64_t unk00;
};

struct Self_574b00
{
    void ProcessValue(ScriptValue_574b00* a_value);  // callee at 0x570af0

    std::uint8_t unk00[0x50];
    ScriptValue_574b00 value50;
    std::uint8_t unk68[0x30];
    ScriptValue_574b00 value98;
    std::uint8_t unkB0[0xB0];
    TextTarget_574b00 target160;
};

static_assert(offsetof(Self_574b00, value50) == 0x50, "value50 offset");
static_assert(offsetof(Self_574b00, value98) == 0x98, "value98 offset");
static_assert(offsetof(Self_574b00, target160) == 0x160, "target160 offset");

void Function574b00(
    Self_574b00* a_self,
    std::shared_ptr<Event_574b00> a_event,
    bool* a_outFlag);  // compared: 0x574b00
