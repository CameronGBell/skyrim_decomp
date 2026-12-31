// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfc2530 Functionfc2530
// CI hash: 0xfc2530 ?Functionfc2530@@YAIPEBVSetting@@@Z
// Adapted bodies: none.
#include "FreeFunction_fc2530.h"

// Gives the number of bytes the value takes, for a text with its terminator; zero for a type it does not know.
std::uint32_t Functionfc2530(const Setting* a_setting)
{
    std::uint32_t size = 0;
    if (a_setting->name) {
        switch (*a_setting->name) {
        case 'b':
        case 'c':
        case 'h':
            size = 1;
            break;
        case 'a':
        case 'f':
        case 'i':
        case 'r':
        case 'u':
            size = 4;
            break;
        case 'S':
        case 's':
            if (a_setting->data.text) {
                size = static_cast<std::uint32_t>(std::strlen(a_setting->data.text)) + 1;
            }
            break;
        }
    }
    return size;
}
