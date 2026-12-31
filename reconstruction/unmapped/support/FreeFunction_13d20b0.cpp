// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and boundaries through the included merged headers).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// Adapted bodies: FixedText_13d20b0::Append and AppendText adapted from FixedText1259dd0 in reconstruction/unmapped/buffers/FixedText1259dd0.cpp (CC0-1.0); AppendFixedText_13d20b0 follows AppendText in reconstruction/unmapped/support/ContentFilters13d22f0.h:90 (CC0-1.0); bnet::Url::Get in Url_13e6020.h from ServiceRequest.h:76.
// url: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13d20b0 BuildQueryUrl_13d20b0

#include "FreeFunction_13d20b0.h"

// Builds a URL from a base path and appends any present query filter parameters.
bnet::Url BuildQueryUrl_13d20b0(const char* a_base, const QueryParams_13d20b0& a_params)
{
    bnet::Url url(a_base);
    if (a_params.product.hasValue) {
        AppendFixedText_13d20b0(url, g_keyProduct_13d20b0, a_params.product.value);
    }
    if (a_params.firstCount.hasValue) {
        url.AppendQuery(g_keyFirst_13d20b0, FormattedText1355310(g_fmt_13d20b0, a_params.firstCount.value).text);
    }
    if (a_params.secondCount.hasValue) {
        url.AppendQuery(g_keySecond_13d20b0, FormattedText1355310(g_fmt_13d20b0, a_params.secondCount.value).text);
    }
    if (a_params.sort.hasValue) {
        url.AppendQuery(g_keySort_13d20b0, FormatSort_13d20b0(a_params.sort.value));
    }
    if (a_params.order.hasValue) {
        url.AppendQuery(g_keyOrder_13d20b0, FormatOrder_13d20b0(a_params.order.value));
    }
    if (a_params.timePeriod.hasValue) {
        url.AppendQuery(g_keyTimePeriod_13d20b0, FormatTimePeriod_13d20b0(a_params.timePeriod.value));
    }
    return url;
}
