// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ReportEntry_57fe00, id, key, g_reportEntries_20b42b0, Function57fa00, Function15bb460, Function57fe00: GUESS(low) STANDIN
// a_key, a_out, a_eventId, a_args, a_flags, ids, names, args, i, text, idsPtr, namesPtr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

struct ReportEntry_57fe00
{
    std::int32_t id;   // 00
    const char*  key;  // 08
};
static_assert(offsetof(ReportEntry_57fe00, key) == 0x08, "ReportEntry_57fe00::key offset");
static_assert(sizeof(ReportEntry_57fe00) == 0x10, "ReportEntry_57fe00 size");

extern const ReportEntry_57fe00 g_reportEntries_20b42b0[12];  // data at 0x20b42b0

void Function57fa00(const char* a_key, std::string& a_out);                                   // callee at 0x57fa00
void Function15bb460(std::uint32_t a_eventId, std::vector<void*>& a_args, std::uint32_t a_flags);  // callee at 0x15bb460

void Function57fe00();  // compared: 0x57fe00
