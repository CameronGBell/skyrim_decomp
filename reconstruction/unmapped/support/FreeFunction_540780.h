// Source exposure: mixed (the pinned image listing; names from the included bscore/BSTScatterTable3d2b80.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; scatter table traversal comes from bscore/BSTScatterTable3d2b80.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Entry_540780, TableHost_540780, List_540780, Function540780, unk00, index04, table08, ids08, unk10b, count18, FindIndex, a_id, a_host, a_filter: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTScatterTable3d2b80.h"

struct Entry_540780
{
    std::uint32_t unk00;    // 00
    std::int16_t  index04;  // 04
};
static_assert(offsetof(Entry_540780, index04) == 0x04, "index04 offset");

struct TableHost_540780
{
    std::uint64_t                                          unk00;    // 00
    BSTScatterTable3d2b80<std::uint64_t, Entry_540780*>    table08;  // 08
};
static_assert(offsetof(TableHost_540780, table08) == 0x08, "table08 offset");

struct List_540780
{
    std::uint32_t FindIndex(std::int16_t a_id) const
    {
        std::uint32_t found = 0xFFFFFFFFu;
        for (std::uint32_t i = 0; i < count18 && found == 0xFFFFFFFFu; ++i) {
            if (ids08[i] == a_id) {
                found = i;
            }
        }
        return found;
    }

    std::uint64_t unk00;    // 00
    std::int16_t* ids08;    // 08
    std::uint64_t unk10b;   // 10
    std::uint32_t count18;  // 18
};
static_assert(offsetof(List_540780, ids08) == 0x08, "ids08 offset");
static_assert(offsetof(List_540780, count18) == 0x18, "count18 offset");

// Remaps each non-negative entry index in the table against the filter list, or resets missing indices to -1.
void Function540780(const TableHost_540780* a_host, List_540780* const* a_filter);  // compared: 0x540780
