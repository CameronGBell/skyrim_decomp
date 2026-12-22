// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ControlMap, ControlMap::CanRemapEventToKeyAnyDevice, BSFixedString, BSFixedString::HasValue: CRASHLOGGER_PDB(59818@2026.10.24)
// CanRemapEventToKey, data: GUESS(low)
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    BSFixedString();
    explicit BSFixedString(const char* a_data) : data(a_data) {}
    ~BSFixedString();

    std::uint32_t HasValue() const;

    const char* data;
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

class ControlMap
{
public:
    bool CanRemapEventToKey(
        const BSFixedString& a_eventName,
        std::uint32_t a_device,
        std::uint32_t a_key,
        BSFixedString* a_outLinkedEvent,
        std::uint32_t* a_outLinkedKey);
    bool CanRemapEventToKeyAnyDevice(
        const BSFixedString& a_eventName,
        std::uint32_t a_device,
        std::uint32_t a_key);  // compared: 0xceee40
};
