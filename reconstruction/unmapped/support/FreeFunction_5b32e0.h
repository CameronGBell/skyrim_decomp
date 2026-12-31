// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5b32e0, ObjectInterface_5b32e0, ScriptValue_5b32e0, FixedString_5b32e0, QueryName_5b32e0, ProcessName1_5b32e0, ProcessName2_5b32e0, NotifyFlag_5b32e0, UpdateA_5b32e0, UpdateB_5b32e0, g_member1_5b32e0, g_member2_5b32e0, g_member3_5b32e0, g_key_5b32e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_member1_5b32e0[];  // external: 0x18f4800
extern const char g_member2_5b32e0[];  // external: 0x18f48a0
extern const char g_member3_5b32e0[];  // external: 0x18f48b8
extern const void* g_key_5b32e0;  // external: 0x20b4760

struct ScriptValue_5b32e0;

struct ObjectInterface_5b32e0
{
    bool GetMember(void* a_data, const char* a_name, ScriptValue_5b32e0* a_val, bool a_isDisplayObject) const;  // callee at 0xcf5a40
    bool SetMember(void* a_data, const char* a_name, const ScriptValue_5b32e0& a_val, bool a_isDisplayObject);  // callee at 0xcf8350
    void ObjectRelease(ScriptValue_5b32e0* a_value, void* a_object);  // callee at 0xcf6890
};

struct ScriptValue_5b32e0
{
    static constexpr std::uint32_t kTypeMask = 0x8F;
    static constexpr std::uint32_t kBoolean = 2;
    static constexpr std::uint32_t kDisplayObject = 8;
    static constexpr std::uint32_t kManagedBit = 6;

    ScriptValue_5b32e0()
        : objectInterface00(nullptr)
        , type08(0)
    {}

    explicit ScriptValue_5b32e0(bool a_value)
        : objectInterface00(nullptr)
        , type08(kBoolean)
        , boolean10(a_value)
    {}

    ~ScriptValue_5b32e0()
    {
        if (IsManaged()) {
            objectInterface00->ObjectRelease(this, value10);
            objectInterface00 = nullptr;
        }
    }

    bool IsManaged() const
    {
        return ((type08 >> kManagedBit) & 1) != 0;
    }

    bool IsBool() const
    {
        return (type08 & kTypeMask) == kBoolean;
    }

    bool IsDisplayObject() const
    {
        return (type08 & kTypeMask) == kDisplayObject;
    }

    bool GetMember(const char* a_name, ScriptValue_5b32e0* a_val) const
    {
        return objectInterface00->GetMember(value10, a_name, a_val, IsDisplayObject());
    }

    bool SetMember(const char* a_name, const ScriptValue_5b32e0& a_val)
    {
        return objectInterface00->SetMember(value10, a_name, a_val, IsDisplayObject());
    }

    ObjectInterface_5b32e0* objectInterface00;
    std::uint32_t type08;
    union
    {
        void* value10;
        bool boolean10;
    };
};

static_assert(sizeof(ScriptValue_5b32e0) == 0x18, "ScriptValue_5b32e0 size");

struct FixedString_5b32e0
{
    FixedString_5b32e0() : data00(nullptr) {}
    ~FixedString_5b32e0();  // callee at 0xeb1100

    const char* data00;
};

void QueryName_5b32e0(ScriptValue_5b32e0* a_root, const void* a_key, FixedString_5b32e0* a_out);  // callee at 0x6476e0
void ProcessName1_5b32e0(const char* a_name);  // callee at 0x647dd0
void ProcessName2_5b32e0(const char* a_name);  // callee at 0xec0250
void NotifyFlag_5b32e0(bool a_flag);  // callee at 0x5b4af0
void UpdateA_5b32e0(ScriptValue_5b32e0* a_root);  // callee at 0x5b3080
void UpdateB_5b32e0(ScriptValue_5b32e0* a_root);  // callee at 0x5b3460

void Function5b32e0(ScriptValue_5b32e0* a_root);  // compared: 0x5b32e0
