// Source exposure: mixed (community class name; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Setting, name, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// GetKeyName, kSectionSeparator, a_buffer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Splits a setting name into its key and its section.
constexpr char kSectionSeparator = ':';

class Setting
{
public:
    virtual ~Setting();

    void GetKeyName(char* a_buffer) const;      // compared: 0xfd1250

    std::uint64_t data;  // 08
    const char* name;    // 10
};
static_assert(offsetof(Setting, name) == 0x10, "Setting::name offset");
