// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Setting, Setting::Data, Setting::data, Setting::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; a partial view
// Functionfc2530: GUESS(low); probably a member of Setting, as bsmain/RegSettingCollection_ffae90.h declares it for its caller
// text, unk00, size, a_setting: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

// A named value; the first letter of the name tells its type.
class Setting
{
public:
    virtual ~Setting();  // 00

    union Data
    {
        const char*   text;
        std::uint64_t unk00;
    };

    Data        data;  // 08
    const char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

std::uint32_t Functionfc2530(const Setting* a_setting);  // compared: 0xfc2530
