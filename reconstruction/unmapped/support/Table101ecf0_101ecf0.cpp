// Source exposure: mixed (community headers, through a merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; table, entry and search come from the merged 0x101ccb0 (unmapped/support/FreeFunction_101ccb0).
// SPDX-License-Identifier: CC0-1.0
// 0x101ecf0 Table101ecf0_101ecf0::FindEntry
// CI hash: 0x101ecf0 ?FindEntry@Table101ecf0_101ecf0@@QEBAPEAUEntry101ccb0@@_KE@Z
// Adapted bodies: the search, from the inline member in the merged unmapped/support/FreeFunction_101ccb0.h
#include "Table101ecf0_101ecf0.h"

// The entry with this key and flag, or null when there is none.
Entry101ccb0* Table101ecf0_101ecf0::FindEntry(std::uint64_t a_key, std::uint8_t a_flag) const
{
    return Find(a_key, a_flag);
}
