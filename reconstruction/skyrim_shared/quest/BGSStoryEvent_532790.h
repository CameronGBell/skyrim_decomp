// Source exposure: mixed (CrashLogger layouts; the pinned image listing).
// Code origin: declarations follow the CrashLogger layout; the bodies are original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSStoryEvent, BGSStoryEvent::id, BGSStoryEvent::index, BGSStoryEvent::members: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStoryEvent::operator=, a_other: GUESS(low); both functions copy a whole event, and the constructor form sets the leading words first
#pragma once

#include <cstddef>
#include <cstdint>

// A story manager event: its type, its index and the values that describe it.
class BGSStoryEvent
{
public:
    BGSStoryEvent(const BGSStoryEvent& a_other);             // compared: 0x532790
    BGSStoryEvent& operator=(const BGSStoryEvent& a_other);  // compared: 0x532970

    std::uint32_t id;          // 00
    std::uint32_t index;       // 04
    std::uint64_t members[6];  // 08
};
static_assert(offsetof(BGSStoryEvent, members) == 0x08, "BGSStoryEvent::members offset");
static_assert(sizeof(BGSStoryEvent) == 0x38, "BGSStoryEvent size");
