// Source exposure: mixed (community headers, through a merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; table, entry and search come from the merged 0x101ccb0 (unmapped/support/FreeFunction_101ccb0).
// SPDX-License-Identifier: CC0-1.0
// Table101ecf0_101ecf0, FindEntry: GUESS(low); the merged table has the search only as an inline member
// a_key, a_flag: GUESS(low)
#pragma once

#include "FreeFunction_101ccb0.h"

#include <cstdint>

// The table of the merged unit, with the out-of-line copy of its search.
struct Table101ecf0_101ecf0 : public Table101ccb0
{
    Entry101ccb0* FindEntry(std::uint64_t a_key, std::uint8_t a_flag) const;  // compared: 0x101ecf0
};
