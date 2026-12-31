// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FreeFunction_ac06f0, StringBuf_ac06f0, data, size, FormatByteSize_ac06f0, a_bytes, a_flags, a_out, a_buf, a_fmt, a_text, a_count, g_fmtInt_19bf190, g_spaces_19c04b0, g_fmtBytes_19bf230, g_fmtKbF_19bf240, g_fmtKbI_19bf248, g_fmtMbF_19bf250, Printf_aadd40, AppendChars_aae3a0, PrependChars_aae450: GUESS(low)
#pragma once

#include <cstdint>

struct StringBuf_ac06f0
{
    char*        data;  // 00
    std::int32_t size;  // 08
};

extern const char g_fmtInt_19bf190[];
extern const char g_spaces_19c04b0[];
extern const char g_fmtBytes_19bf230[];
extern const char g_fmtKbF_19bf240[];
extern const char g_fmtKbI_19bf248[];
extern const char g_fmtMbF_19bf250[];

extern void Printf_aadd40(StringBuf_ac06f0* a_buf, const char* a_fmt, ...);
extern void AppendChars_aae3a0(StringBuf_ac06f0* a_buf, const char* a_text, std::int32_t a_count);
extern void PrependChars_aae450(StringBuf_ac06f0* a_buf, const char* a_text, std::int32_t a_count);

void FormatByteSize_ac06f0(std::uint64_t a_bytes, std::uint32_t a_flags, StringBuf_ac06f0* a_out);
