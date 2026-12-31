// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through bscore/MemoryManager.h and unmapped/support/FreeFunction_5b5470.h; FO4 PDB name Instance through bscore/MemoryManager.h, labelled there; unmapped/support/FreeFunction_10c1d0.h and unmapped/support/FreeFunction_10c240.h for the bounded copy callees).
// Code origin: original reconstruction from the pinned image listing, on the declarations of the included headers, which carry their own labels and licence lines; String_5b5470::Set is adapted from the merged String_610d20::Set (reconstruction/unmapped/support/FreeFunction_610d20.h), itself an original reconstruction from the listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: String_5b5470::Set, from the merged String_610d20::Set (reconstruction/unmapped/support/FreeFunction_610d20.h).
// BNetUnavailable, ModsNotMountedCallback, OpenConnectingToNetworkCallback: EXE_RTTI
// String_5b5470, MessageCallback_5b5470, MessageBoxData_5b5470, QueueMessageBox_5b5470, Add, bodyText, buttons, callback, capacity, data, size, unk38, unk48: from unmapped/support/FreeFunction_5b5470.h, labelled there
// MemoryManager, Instance, Allocate, Deallocate: from bscore/MemoryManager.h, labelled there
// Function10c1d0, Function10c240: from unmapped/support/FreeFunction_10c1d0.h and unmapped/support/FreeFunction_10c240.h in that order, labelled there
// Set, g_messageBox3258218, g_button20abcc0, FreeText_95da80, ClampLength_95da80, AllocateText_95da80, ShowLoadingNetwork_95da80, ShowModsNotMounted_95dd00, a_block, a_length, a_size, a_out, a_text, a_maxLen, count, limit, needed, room, oldData, oldCapacity, current: GUESS(low); numbers in names are addresses
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "FreeFunction_10c1d0.h"
#include "FreeFunction_10c240.h"
#include "FreeFunction_5b5470.h"

// Gives a text's memory back.
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeText_95da80(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// The length as the string stores it, 65535 at most.
inline std::uint16_t ClampLength_95da80(std::uint32_t a_length)
{
    return a_length <= 0xFFFF ? static_cast<std::uint16_t>(a_length) : 0xFFFF;
}

// Takes memory for a text and returns how much there is: the size asked for, or nothing.
inline std::uint32_t AllocateText_95da80(std::uint32_t a_size, char*& a_out)
{
    a_out = static_cast<char*>(MemoryManager::Instance().Allocate(a_size, 0, false));
    return a_out ? a_size : 0;
}

// Copies a text and takes a larger block when the old one is too small for a_maxLen characters, or for the whole text when
// a_maxLen is zero. Only when such a block is taken is the copy cut to what it was taken for. Returns whether the number of characters to copy is not zero.
// BUG: original: when no block can be had, that number wraps around, and the answer is true although nothing was copied.
// NOTE: original behaviour: with a block that is large enough already, a_maxLen does not shorten the copy.
inline bool String_5b5470::Set(const char* a_text, std::uint32_t a_maxLen)
{
    std::uint32_t count = a_text ? static_cast<std::uint32_t>(std::strlen(a_text)) : 0;
    const std::uint32_t limit = a_maxLen ? a_maxLen : count;
    std::uint32_t needed = limit + 1;
    char* const oldData = data;
    const std::uint16_t oldCapacity = capacity;
    char* current = oldData;
    if (needed > oldCapacity) {
        capacity = ClampLength_95da80(AllocateText_95da80(needed, data));
        const std::uint32_t room = capacity;
        needed = room < needed ? room : needed;
        current = data;
        if (needed <= count) {
            count = needed - 1;
        }
    }

    if (current) {
        if (a_text) {
            if (capacity >= 1) {
                if (current > a_text && current <= a_text + count) {
                    Function10c1d0(current, capacity, a_text, count);
                } else if (current != a_text) {
                    Function10c240(current, capacity, a_text, count);
                }
                data[count] = 0;
                size = ClampLength_95da80(count);
            } else {
                size = 0;
            }
        } else {
            data[0] = 0;
            size = 0;
        }
        if (oldData != data && oldData) {
            FreeText_95da80(oldData);
        }
    }
    return count != 0;
}

namespace BNetUnavailable
{
// Hears of the button in the box that says the mods are not mounted.
class ModsNotMountedCallback : public MessageCallback_5b5470
{
public:
    ModsNotMountedCallback() {}  // Holds nothing of its own to set.
    ~ModsNotMountedCallback() override;  // callee at 0x95e640
};

// Hears of the button in the box that is up while the network loads.
class OpenConnectingToNetworkCallback : public MessageCallback_5b5470
{
public:
    OpenConnectingToNetworkCallback() {}  // Holds nothing of its own to set.
    ~OpenConnectingToNetworkCallback() override;  // callee at 0x95e6a0
};
}  // namespace BNetUnavailable

// The box that is up, or null.
extern MessageBoxData_5b5470* g_messageBox3258218;  // 0x3258218

// The text of the one button.
extern const char* g_button20abcc0;  // 0x20abcc0

// Shows the box for the network that is still loading, unless a box is up.
void ShowLoadingNetwork_95da80();  // compared: 0x95da80

// Shows the box for mods that are not mounted, unless a box is up.
void ShowModsNotMounted_95dd00();  // compared: 0x95dd00
