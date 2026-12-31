// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function598760, GetPrefix_598760, FormatStr_598760, SendEvent_598760, g_empty_598760, g_label_598760, g_fmtNeg_598760, g_fmtPos_598760: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

extern const char  g_empty_598760[];
extern const char* g_label_598760;
extern const char  g_fmtNeg_598760[];
extern const char  g_fmtPos_598760[];

extern const char* GetPrefix_598760();                                                // 0x59b120
extern int         FormatStr_598760(char* a_buf, std::size_t a_size, const char* a_fmt, ...);  // 0x59b5e0
extern void        SendEvent_598760(std::uint32_t a_id, std::vector<const char*>& a_args, bool a_flag);  // 0x15bb460

void Function598760(std::uint32_t a_id, std::int32_t a_value);  // compared: 0x598760
