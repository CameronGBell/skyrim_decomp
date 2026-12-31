// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1468c30, HeaderEntry_1468c30, HeaderList_1468c30, FixedString_1468c30, g_logChannel_20d5020: GUESS(low) STANDIN
// g_connectFormat1b1d770, g_bnetKeyHeader1b1d7a0, g_sessionTokenHeader1b1d7b0, g_headerFormat1b1d7c0, g_logFormat1b1d7d8, g_redactSuffix1b5baf8: GUESS(low) STANDIN
// StrLen_128eb90, MemCmp_128ec60, CheckedCopy_146e6c0, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogConsole_12f8170, LogSinkEn_128c1a0, LogSink_12f81e0: GUESS(low) STANDIN
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>

extern unsigned int g_logChannel_20d5020;       // data at 0x20d5020
extern const char   g_connectFormat1b1d770[];   // data at 0x1b1d770
extern const char   g_bnetKeyHeader1b1d7a0[];   // data at 0x1b1d7a0
extern const char   g_sessionTokenHeader1b1d7b0[];  // data at 0x1b1d7b0
extern const char   g_headerFormat1b1d7c0[];    // data at 0x1b1d7c0
extern const char   g_logFormat1b1d7d8[];       // data at 0x1b1d7d8
extern const char   g_redactSuffix1b5baf8[];    // data at 0x1b5baf8

std::size_t StrLen_128eb90(const char* a_text);
int         MemCmp_128ec60(const void* a_lhs, const void* a_rhs, std::size_t a_count);
int         CheckedCopy_146e6c0(void* a_dst, std::size_t a_dstSize, const void* a_src, std::size_t a_count);
bool        LogFilter_128c360(unsigned int a_channel, int a_level);
bool        LogConsoleEn_128c380();
int         LogVerbosity_128c340(unsigned int a_channel);
void        LogConsole_12f8170(int a_level, const char* a_fmt, ...);
bool        LogSinkEn_128c1a0(int a_level, unsigned int a_channel);
void        LogSink_12f81e0(int a_level, const char* a_fmt, ...);

struct HeaderEntry_1468c30
{
    const wchar_t* key;    // 0x00
    std::uint64_t  unk08;  // 0x08
    const wchar_t* value;  // 0x10
    std::uint64_t  unk18;  // 0x18
};

struct HeaderList_1468c30
{
    const HeaderEntry_1468c30* data;   // 0x00
    std::size_t                count;  // 0x08
};

template <std::size_t Capacity>
struct FixedString_1468c30
{
    // Initializes an empty fixed-capacity string buffer.
    FixedString_1468c30() : length(0) { data[0] = 0; }

    // Compares the current string against a null-terminated C string.
    bool Equals(const char* a_other) const
    {
        const std::size_t otherLen = StrLen_128eb90(a_other) + 1;
        const std::size_t selfLen = length + 1;
        return MemCmp_128ec60(data, a_other, (std::min)(selfLen, otherLen)) == 0;
    }

    FixedString_1468c30& Format(const char* a_fmt, ...);
    void                 AssignWide(const wchar_t* a_src, std::size_t a_maxLen);
    void                 Append(const char* a_text, std::size_t a_count);

    std::uint64_t unk00;           // 0x00
    std::size_t   length;          // 0x08
    char          data[Capacity];  // 0x10
};

void Function1468c30(
    void*                     a_unused,
    const wchar_t*            a_host,
    const wchar_t*            a_path,
    const HeaderList_1468c30* a_headers);  // compared: 0x1468c30
