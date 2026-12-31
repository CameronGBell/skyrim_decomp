// Source exposure: mixed (the listing of the pinned image and its run-time type information; CrashLogger PDB names through ConsoleFunctions_372510.h; community headers; sibling sources through AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; the members of Setting are declarations from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SettingT, Setting: EXE_RTTI
// Setting::~Setting, Setting::Unk_01, Setting::Data, Setting::data, Setting::name, b, f, i, s, u: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Collection, Value, a_name, a_value, a_default, a_switch, a_number, context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bsscript/ConsoleFunctions_372510.h"

// A named value that a settings file can change. The merged headers that define Setting have neither its virtual
// functions nor its value.
class Setting
{
public:
    // The value; its type follows from the first letter of the setting's name.
    union Data
    {
        explicit Data(bool a_switch) : b(a_switch) {}
        explicit Data(float a_number) : f(a_number) {}

        bool          b;
        float         f;
        std::int32_t  i;
        char*         s;
        std::uint32_t u;
    };

    // Starts with the value the game uses when no file changes it.
    template <class Value>
    Setting(const char* a_name, Value a_default) : data(a_default), name(a_name)
    {
    }

    virtual ~Setting();     // 00; body at 0xfc2320, declared only
    virtual bool Unk_01();  // 01; body at 0xfc26a0, declared only

    Data        data;  // 08
    const char* name;  // 10
};
static_assert(offsetof(Setting, data) == 0x08, "Setting::data offset");
static_assert(offsetof(Setting, name) == 0x10, "Setting::name offset");
static_assert(sizeof(Setting) == 0x18, "Setting size");

// A setting that enters itself in its collection when it is constructed.
template <class Collection>
class SettingT : public Setting
{
public:
    SettingT(const char* a_name, bool a_value);
    SettingT(const char* a_name, float a_value);
    ~SettingT() override;  // declared only
};

template <>
inline SettingT<INIPrefSettingCollection>::SettingT(const char* a_name, bool a_value) : Setting(a_name, a_value)
{
    AutoMemContext context(kSettingsMemoryContext);
    CreateINIPrefSettingCollection()->InsertSetting(this);
}

template <>
inline SettingT<INIPrefSettingCollection>::SettingT(const char* a_name, float a_value) : Setting(a_name, a_value)
{
    AutoMemContext context(kSettingsMemoryContext);
    CreateINIPrefSettingCollection()->InsertSetting(this);
}
