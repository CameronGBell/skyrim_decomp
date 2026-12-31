// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x443200 Function443200
// Adapted bodies: none
// Function443200, Entry_443200, Table_443200, value_110, entries_08, g_table_443200: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Entry_443200
{
    std::uint8_t unk_00[0x110];
    std::int32_t value_110;
};

struct Table_443200
{
    std::int32_t ValueAt(std::uint32_t i) const
    {
        std::int32_t val = -1;
        if (i <= 0xA3u) {
            const Entry_443200* const entry = entries_08[static_cast<std::int32_t>(i)];
            if (entry != nullptr) {
                val = entry->value_110;
            }
        }
        return val;
    }

    std::uint8_t unk_00[0x08];
    Entry_443200* entries_08[0xA4];
};

extern Table_443200* g_table_443200;

std::int32_t Function443200(std::int32_t a_target);
