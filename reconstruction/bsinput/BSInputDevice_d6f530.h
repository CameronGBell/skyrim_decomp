// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// INPUT_DEVICE, BSInputEventQueue, AddButtonEvent, device, button, value, heldDownSecs, BSCRC32, GenerateCRC, crc, BSInputDevice, CreateButtonEvent, deltaSecs, previousValue, InputButton, name, ButtonEntry, key, next, FindButton, result, hash, entries, entry, capacity, endEntry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_inputEventQueue325a7d8: GUESS(low); names chosen here
// unk<offset>: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstdint>

// The kind of a device that sends input.
enum INPUT_DEVICE : std::int32_t;

// Collects what the devices report until the game handles it.
class BSInputEventQueue
{
public:
    // Reports a button with how far it is pressed and for how long.
    void AddButtonEvent(INPUT_DEVICE device, std::int32_t button, float value, float heldDownSecs);  // external: 0xcfb340
};
extern BSInputEventQueue* g_inputEventQueue325a7d8;  // external: 0x325a7d8

namespace BSCRC32
{
    // The checksum of one number.
    void GenerateCRC(std::uint32_t& crc, std::uint32_t value);  // external: 0xce2570
}

// A keyboard, a mouse or a gamepad.
class BSInputDevice
{
public:
    virtual ~BSInputDevice();  // 00

protected:
    // Reports a button that is or was pressed and keeps track of how long it is held down.
    void CreateButtonEvent(std::int32_t button, float deltaSecs, float previousValue, float value);  // compared: 0xd6f530

private:
    struct InputButton
    {
        const void* name;          // 00
        float       heldDownSecs;  // 08
    };

    // A place in the table of buttons, with the next one in its chain.
    struct ButtonEntry
    {
        std::uint32_t key;    // 00
        InputButton*  value;  // 08
        ButtonEntry*  next;   // 10: null while the place is free
    };

    // Looks a button up by its number.
    bool FindButton(std::int32_t button, InputButton*& result) const
    {
        std::uint32_t hash;
        BSCRC32::GenerateCRC(hash, button);

        if (entries) {
            const ButtonEntry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == static_cast<std::uint32_t>(button)) {
                        result = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != endEntry);
            }
        }
        return false;
    }

    INPUT_DEVICE  device;       // 08
    std::uint8_t  unk0C[0x10];  // 0C
    std::uint32_t capacity;     // 1C
    std::uint8_t  unk20[0x8];   // 20
    ButtonEntry*  endEntry;     // 28: ends every chain
    std::uint8_t  unk30[0x8];   // 30
    ButtonEntry*  entries;      // 38
};
