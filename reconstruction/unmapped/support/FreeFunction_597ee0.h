// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function597ee0, GetUserText_59b120, FormatString_59b5e0, DispatchEvent_15bb460, g_empty_1b58020, g_name_3210f18, g_fmtNeg_18f2714, g_fmtPos_18f2720: GUESS(low) STANDIN
// a_buffer, a_bufferCount, a_format, a_event, a_data, a_flags, a_value, buffer, text, items: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char  g_empty_1b58020[];
extern const char* g_name_3210f18;
extern const char  g_fmtNeg_18f2714[];
extern const char  g_fmtPos_18f2720[];

const char* GetUserText_59b120();                                                                          // callee: 0x59b120
int         FormatString_59b5e0(char* a_buffer, std::size_t a_bufferCount, const char* a_format, ...);     // callee: 0x59b5e0
void        DispatchEvent_15bb460(std::uint32_t a_event, void* a_data, std::uint32_t a_flags);             // callee: 0x15bb460

void Function597ee0(std::uint32_t a_event, std::int32_t a_value);  // compared: 0x597ee0
