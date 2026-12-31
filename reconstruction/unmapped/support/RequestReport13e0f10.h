// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RequestReport13e0f10, Report, DescribeTexts13e0340, address, unk0008, unk1E28, unk1E30, a_first, a_second, a_address, a_message, message, kLogAlways, kLogInfo, kFormatText17f74c0, kFormatAddress1b0cd58: GUESS(low) STANDIN; a partial view
// FixedText: from ServiceRequest.h, labelled there
// Obj12f8170, Obj12f81e0, gLogChannel_20d5020, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0: from the included headers, labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../wrappers/NullCheckedLogForwarders.h"
#include "FreeFunction_1258680.h"
#include "Obj12f8170.h"
#include "Obj12f81e0.h"

constexpr int kLogAlways = 0;
constexpr int kLogInfo = 1;

extern const char kFormatText17f74c0[];     // writes one text
extern const char kFormatAddress1b0cd58[];  // writes the address with two numbers

// Text with room for 1999 characters and no heap block.
struct ReportText13e0f10
{
    // Starts empty.
    ReportText13e0f10() :
        length(0)
    {
        text[0] = 0;
    }

    std::uint64_t unk000;       // 000
    std::size_t   length;       // 008
    char          text[0x7D0];  // 010
};
static_assert(sizeof(ReportText13e0f10) == 0x7E0, "ReportText13e0f10 size");

// guess: a finished request that is written to the log.
class RequestReport13e0f10
{
public:
    // Writes a long message about the request to a_message.
    void DescribeTexts13e0340(const std::size_t& a_first, const std::size_t& a_second, const char* a_address, ReportText13e0f10& a_message);  // callee at 0x13e0340

    void Report(const std::size_t& a_first, const std::size_t& a_second);  // compared: 0x13e0f10

    const char*   address;          // 0000
    std::uint8_t  unk0008[0x1E20];  // 0008
    std::uint64_t unk1E28;          // 1E28
    std::uint32_t unk1E30;          // 1E30
};
static_assert(offsetof(RequestReport13e0f10, unk1E28) == 0x1E28, "RequestReport13e0f10::unk1E28 offset");
static_assert(offsetof(RequestReport13e0f10, unk1E30) == 0x1E30, "RequestReport13e0f10::unk1E30 offset");
