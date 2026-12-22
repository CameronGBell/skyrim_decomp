// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSInputDevice, BSInputDevice::SetButtonState: CRASHLOGGER_PDB(59818@2026.10.24)
// InputButtonInfo, InputButtonEntry, InputButtonMap, InputEventQueue, g_inputEventQueue, ComputeInputHash, AddButtonEvent, Find, heldDuration08, key00, value08, next10, deviceType08, buttonMap18, capacity04, sentinel10, entries20, unk00, unk04, unk08, unk0C, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct InputButtonInfo
{
    std::uint8_t unk00[0x08];
    float heldDuration08;
};
static_assert(offsetof(InputButtonInfo, heldDuration08) == 0x08, "InputButtonInfo::heldDuration08 offset");

struct InputButtonEntry
{
    std::uint32_t key00;
    std::uint32_t unk04;
    InputButtonInfo* value08;
    InputButtonEntry* next10;
};
static_assert(offsetof(InputButtonEntry, value08) == 0x08, "InputButtonEntry::value08 offset");
static_assert(offsetof(InputButtonEntry, next10) == 0x10, "InputButtonEntry::next10 offset");
static_assert(sizeof(InputButtonEntry) == 0x18, "InputButtonEntry size");

struct InputEventQueue
{
    void AddButtonEvent(std::uint32_t a_deviceType, std::uint32_t a_buttonID, float a_value, float a_heldDuration);
};

extern InputEventQueue* g_inputEventQueue;
void ComputeInputHash(std::uint32_t* a_outHash, std::uint32_t a_key);

struct InputButtonMap
{
    bool Find(std::uint32_t a_key, InputButtonInfo*& a_outValue) const
    {
        std::uint32_t hash;
        ComputeInputHash(&hash, a_key);
        if (entries20 == nullptr) {
            return false;
        }
        InputButtonEntry* entry = &entries20[hash & (capacity04 - 1u)];
        if (entry->next10 == nullptr) {
            return false;
        }
        do {
            if (entry->key00 == a_key) {
                a_outValue = entry->value08;
                return true;
            }
            entry = entry->next10;
        } while (entry != sentinel10);
        return false;
    }

    std::uint32_t unk00;
    std::uint32_t capacity04;
    std::uint8_t unk08[0x08];
    InputButtonEntry* sentinel10;
    std::uint8_t unk18[0x08];
    InputButtonEntry* entries20;
};
static_assert(offsetof(InputButtonMap, capacity04) == 0x04, "InputButtonMap::capacity04 offset");
static_assert(offsetof(InputButtonMap, sentinel10) == 0x10, "InputButtonMap::sentinel10 offset");
static_assert(offsetof(InputButtonMap, entries20) == 0x20, "InputButtonMap::entries20 offset");

class BSInputDevice
{
public:
    void SetButtonState(std::uint32_t a_buttonID, float a_timeDiff, bool a_wasPressed, bool a_isPressed);  // compared: 0xd6f410

    std::uint8_t unk00[0x08];
    std::uint32_t deviceType08;
    std::uint8_t unk0C[0x0C];
    InputButtonMap buttonMap18;
};
static_assert(offsetof(BSInputDevice, deviceType08) == 0x08, "BSInputDevice::deviceType08 offset");
static_assert(offsetof(BSInputDevice, buttonMap18) == 0x18, "BSInputDevice::buttonMap18 offset");
