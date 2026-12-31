// Source exposure: mixed (the pinned image listing and its strings; type names in the pinned image and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1380320 MakeUrl1380320
// CI hash: 0x1380320 ?MakeUrl1380320@@YA?AVRequestUrl1380320@@AEBUUrlParams1380320@@@Z
// Adapted bodies: none
#include "FreeFunction_1380320.h"

// The texts in front of the values depend on whether the third one is empty.
RequestUrl1380320 MakeUrl1380320(const UrlParams1380320& a_params)
{
    RequestUrl1380320 url;
    const bool noThird = IsEmpty128eed0(a_params.third);
    if (noThird) {
        url = RequestUrl1380320(g_base1afccb0);
    } else {
        url = RequestUrl1380320(g_base1afccc8);
        url.Append13e5f70(a_params.third);
    }
    url.Append13e5f70(noThird ? g_part1afccf8 : g_part1afcd00);
    url.Append13e5f70(TextOf13560f0(NumberText137eb20().SetFormatted(g_format1af4438, a_params.number)));
    if (!IsEmpty128eed0(a_params.first)) {
        url.Append13e5f70(noThird ? g_part1afcd08 : g_part1afcd10);
        url.Append13e5f70(a_params.first);
        if (!IsEmpty128eed0(a_params.second)) {
            url.Append13e5f70(noThird ? g_part1afcd1c : g_part1afcd24);
            url.Append13e5f70(a_params.second);
        }
    }
    AddParameter13e5fe0(&url, g_name1afcd2c, a_params.flag ? g_true : g_false);
    return url;
}
