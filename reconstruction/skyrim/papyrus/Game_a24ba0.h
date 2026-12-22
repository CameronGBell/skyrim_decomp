// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Game::GetGameSettingInt, GameSettingCollection, GameSettingCollection::GetSingleton, GameSettingCollection::GetSetting, Setting::DataType: CRASHLOGGER_PDB(59818@2026.10.24); GetSetting is the name the merged unit bsmain/GameSettingCollection_36d960.h uses
// Setting, Setting::Type, Setting::Type::kSignedInteger, Setting::Data, Setting::Data::i, Setting::data, Setting::name, a_name, Severity, Severity::kError, StaticFunctionTag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// BSFixedString, BSFixedString::_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the stored pointer is declared
// VM, VM::TraceStack: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use; TraceStack is slot 02
// Function118990: GUESS(low); the free-function name most merged units use for this formatter
// VM::Slot00, VM::Slot01, kFormat19a19d0, kFormat19a19f0, kText1843680, a_vm, a_stackId, a_tag, a_str, a_stackID, a_severity, a_buffer, a_size, a_format, a_setting, settingName, setting, result, text: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StaticFunctionTag;

enum class Severity : std::uint32_t
{
    kError = 2
};

class VM
{
public:
    virtual void Slot00();                                                                    // 00
    virtual void Slot01();                                                                    // 01
    virtual void TraceStack(const char* a_str, std::uint32_t a_stackID, Severity a_severity);  // 02
};

class BSFixedString
{
public:
    const char* _data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class Setting
{
public:
    enum class Type
    {
        kSignedInteger = 3
    };

    union Data
    {
        std::int32_t i;
    };

    static Type DataType(const char* a_name);  // compared callee: 0xfc25d0

    virtual ~Setting();  // 00

    Data        data;  // 08
    const char* name;  // 10
};
static_assert(offsetof(Setting, data) == 0x8, "Setting::data offset");
static_assert(offsetof(Setting, name) == 0x10, "Setting::name offset");

class GameSettingCollection
{
public:
    static GameSettingCollection* GetSingleton();  // compared callee: 0x1499e0
    Setting*                      GetSetting(const char* a_name);  // compared callee: 0x36d960
};

// Writes a formatted message into a buffer.
int Function118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // compared callee: 0x118990

extern const char kFormat19a19d0[];
extern const char kFormat19a19f0[];
extern const char kText1843680[];

namespace papyrus
{
    class Game
    {
    public:
        static std::int32_t GetGameSettingInt(VM* a_vm, std::uint32_t a_stackId, StaticFunctionTag* a_tag, const BSFixedString& a_setting);
    };
}
