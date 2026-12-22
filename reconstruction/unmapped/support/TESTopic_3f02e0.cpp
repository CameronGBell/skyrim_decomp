// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3f02e0 TESTopic::sub_140390A20
// Adapted bodies: none
#include "TESTopic_3f02e0.h"

// Insert a topic entry at the clamped index by reallocating the topic array.
void TESTopic::sub_140390A20(std::uint32_t insertIndex, void* item)
{
    EnsureLoaded();

    if (insertIndex > count50)
    {
        insertIndex = count50;
    }

    ++count50;
    TopicItemSlot* newItems = new TopicItemSlot[count50];

    for (std::uint32_t i = 0; i < insertIndex; ++i)
    {
        newItems[i] = items48[i];
    }

    newItems[insertIndex].item00 = item;

    for (std::uint32_t i = insertIndex; i < count50 - 1; ++i)
    {
        newItems[i + 1] = items48[i];
    }

    delete[] items48;
    items48 = newItems;
}
