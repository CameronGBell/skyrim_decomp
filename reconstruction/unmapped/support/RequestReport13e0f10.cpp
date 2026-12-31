// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13e0f10 RequestReport13e0f10::Report
// CI hash: 0x13e0f10 ?Report@RequestReport13e0f10@@QEAAXAEB_K0@Z
// Adapted bodies: none.
#include "RequestReport13e0f10.h"

// Writes one line about the request to the log. Include the details when verbosity is positive and either count is nonzero.
void RequestReport13e0f10::Report(const std::size_t& a_first, const std::size_t& a_second)
{
    const char* const requestAddress = address;
    if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5020) > kLogAlways && (a_first > 0 || a_second > 0)) {
        ReportText13e0f10 message;
        DescribeTexts13e0340(a_first, a_second, requestAddress, message);
        if (!LogFilter_128c360(gLogChannel_20d5020, kLogInfo)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5020) <= kLogInfo) {
                Obj12f8170::Function12f8170(kLogInfo, kFormatText17f74c0, message.text);
            }
            if (LogSinkEn_128c1a0(kLogInfo, gLogChannel_20d5020)) {
                Obj12f81e0::Function12f81e0(kLogInfo, kFormatText17f74c0, message.text);
            }
        }
    } else if (!LogFilter_128c360(gLogChannel_20d5020, kLogInfo)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5020) <= kLogInfo) {
            Obj12f8170::Function12f8170(kLogInfo, kFormatAddress1b0cd58, requestAddress, unk1E30, unk1E28);
        }
        if (LogSinkEn_128c1a0(kLogInfo, gLogChannel_20d5020)) {
            Obj12f81e0::Function12f81e0(kLogInfo, kFormatAddress1b0cd58, requestAddress, unk1E30, unk1E28);
        }
    }
}
