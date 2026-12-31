// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and boundaries through the included merged headers).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// Adapted bodies: FixedText_13d20b0::Append and AppendText adapted from FixedText1259dd0 in reconstruction/unmapped/buffers/FixedText1259dd0.cpp (CC0-1.0); AppendFixedText_13d20b0 follows AppendText in reconstruction/unmapped/support/ContentFilters13d22f0.h:90 (CC0-1.0); bnet::Url::Get in Url_13e6020.h from ServiceRequest.h:76.
// FixedText_13d20b0, QueryParams_13d20b0, BuildQueryUrl_13d20b0, AppendFixedText_13d20b0, FormatSort_13d20b0, FormatOrder_13d20b0, FormatTimePeriod_13d20b0, g_keyProduct_13d20b0, g_fmt_13d20b0, g_keyFirst_13d20b0, g_keySecond_13d20b0, g_keySort_13d20b0, g_keyOrder_13d20b0, g_keyTimePeriod_13d20b0: GUESS(low)
// kCapacity, Append, AppendText, unk00, length, text, sort, order, timePeriod, firstCount, secondCount, product, a_base, a_params, a_other, a_url, a_name, a_text, a_count, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/WebRequest_1353b50.h"
#include "../buffers/CheckedCopy13d2bd0.h"
#include "../buffers/InlineTextShared.h"
#include "../wrappers/GuardedLogEmitters1.h"
#include "../wrappers/NullCheckedLogForwarders.h"
#include "Url_13e6020.h"

extern const char g_keyProduct_13d20b0[];     // external: 0x1aed590
extern const char g_fmt_13d20b0[];            // external: 0x1af4438
extern const char g_keyFirst_13d20b0[];       // external: 0x1afc83c
extern const char g_keySecond_13d20b0[];      // external: 0x1842b6c
extern const char g_keySort_13d20b0[];        // external: 0x1a2c658
extern const char g_keyOrder_13d20b0[];       // external: 0x1af6eb8
extern const char g_keyTimePeriod_13d20b0[];  // external: 0x1b0ab60

const char* FormatSort_13d20b0(std::int32_t a_value);        // external: 0x143c1b0
const char* FormatOrder_13d20b0(std::int32_t a_value);       // external: 0x143c2a0
const char* FormatTimePeriod_13d20b0(std::int64_t a_value);  // external: 0x143c2d0

// Fixed-capacity 255-byte text buffer used by query parameters.
class FixedText_13d20b0
{
public:
    static constexpr std::size_t kCapacity = 0xFF;

    FixedText_13d20b0() :
        length(0)
    {
        text[0] = 0;
    }

    FixedText_13d20b0(const FixedText_13d20b0& a_other) :
        length(0)
    {
        text[0] = 0;
        Append(a_other.text, a_other.length);
    }

    // Appends up to kCapacity - length characters, warning on null non-empty input.
    void Append(const char* a_text, std::size_t a_count)
    {
        if (a_text) {
            AppendText(a_text, a_count);
            return;
        }
        if (a_count) {
            if (!LogFilter_128c360(gLogChannel_20d5024, 3)) {
                if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= 3) {
                    LogConsole_12586a0(3, Text_1acd380, Text_1acd328);
                }
                if (LogSinkEn_128c1a0(3, gLogChannel_20d5024)) {
                    LogSink_12586e0(3, Text_1acd380, Text_1acd328);
                }
            }
        }
    }

    // Appends a_count characters from a_text, clipping to remaining capacity.
    void AppendText(const char* a_text, std::size_t a_count)
    {
        if (a_count == 0) {
            return;
        }
        GuardedLogEmitters1::Wrap125a2a0(this, true, InlineTextShared::text1acd350);
        std::size_t room = kCapacity - length;
        if (a_count < room) {
            room = a_count;
        }
        CheckedCopy13d2bd0::Copy(text + length, room, a_text, room);
        length += room;
        text[length] = 0;
    }

    std::uint64_t unk00;              // 000
    std::size_t   length;             // 008
    char          text[kCapacity + 1];  // 010
};
static_assert(sizeof(FixedText_13d20b0) == 0x110, "FixedText_13d20b0 size");

// Optional query filters appended to a service URL.
struct QueryParams_13d20b0
{
    OptionalValue<std::int32_t>      sort;         // 000
    OptionalValue<std::int32_t>      order;        // 008
    OptionalValue<std::int64_t>      timePeriod;   // 010
    OptionalValue<std::int64_t>      firstCount;   // 020
    OptionalValue<std::int64_t>      secondCount;  // 030
    OptionalValue<FixedText_13d20b0> product;      // 040
};
static_assert(offsetof(QueryParams_13d20b0, order) == 0x08, "QueryParams_13d20b0::order offset");
static_assert(offsetof(QueryParams_13d20b0, timePeriod) == 0x10, "QueryParams_13d20b0::timePeriod offset");
static_assert(offsetof(QueryParams_13d20b0, firstCount) == 0x20, "QueryParams_13d20b0::firstCount offset");
static_assert(offsetof(QueryParams_13d20b0, secondCount) == 0x30, "QueryParams_13d20b0::secondCount offset");
static_assert(offsetof(QueryParams_13d20b0, product) == 0x40, "QueryParams_13d20b0::product offset");
static_assert(offsetof(QueryParams_13d20b0, product) + offsetof(OptionalValue<FixedText_13d20b0>, hasValue) == 0x150, "QueryParams_13d20b0::product.hasValue offset");

// Appends a fixed text value to the query, taking a copy by value.
inline void AppendFixedText_13d20b0(bnet::Url& a_url, const char* a_name, FixedText_13d20b0 a_text)
{
    a_url.AppendQuery(a_name, a_text.text);
}

bnet::Url BuildQueryUrl_13d20b0(const char* a_base, const QueryParams_13d20b0& a_params);  // compared: 0x13d20b0
