// Source exposure: mixed (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations, declarations included.
// NamedValue: GUESS(low) STANDIN
// AppendNamedValues, name, value, kMaxNamedValues: GUESS(low)
// gNameValueSeparator, gEntrySeparator: GUESS(low)
#pragma once

#include <cstdint>

struct NamedValue
{
    const char* name;   // 00
    const char* value;  // 08
};

constexpr std::uint32_t kMaxNamedValues = 20;

extern const char gNameValueSeparator[];  // stands between a name and its value
extern const char gEntrySeparator[];      // follows every entry

void AppendNamedValues(const NamedValue* a_entries, char* a_buffer, std::uint32_t a_bufferSize);  // compared: 0x1516680
