// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// RegSettingCollection, RegSettingCollection::WriteSetting: CRASHLOGGER_PDB(59818@2026.10.24)
// RegSetting, GetDataSize, GetRegSettingType, OpenHandle, CloseHandle, strcpy_s, RegSetValueExA, data, name, regHandle: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" {
__declspec(dllimport) int __cdecl strcpy_s(char* a_dest, std::size_t a_destSize, const char* a_src);
__declspec(dllimport) long __stdcall RegSetValueExA(
    void* a_key,
    const char* a_valueName,
    std::uint32_t a_reserved,
    std::uint32_t a_type,
    const std::uint8_t* a_data,
    std::uint32_t a_cbData);
}

struct RegSetting {
    std::uint32_t GetDataSize() const;

    std::uint8_t unk00[0x08];
    std::uint8_t data;
    std::uint8_t unk09[0x07];
    const char* name;
};
static_assert(offsetof(RegSetting, data) == 0x08, "data offset mismatch");
static_assert(offsetof(RegSetting, name) == 0x10, "name offset mismatch");

std::uint32_t GetRegSettingType(const char* a_name);

class RegSettingCollection {
public:
    virtual ~RegSettingCollection();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual bool OpenHandle(bool a_write);
    virtual bool CloseHandle();

    bool WriteSetting(RegSetting* a_setting);

    std::uint8_t unk08[0x108];
    void* regHandle;
};
static_assert(offsetof(RegSettingCollection, regHandle) == 0x110, "regHandle offset mismatch");
