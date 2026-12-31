// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WindowReport127ee0, Send, EventValue127ee0, EventCallback127ee0, g_eventCallback127ee0, kReportEvent127ee0: GUESS(low) STANDIN
// owner, mode, unk0C, state, pointer, number, flag, item, width, height, isDefault, values, a_event, a_values: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// One value handed over with an event; the event decides which member is meant.
union EventValue127ee0
{
    void*         pointer;  // 00
    std::uint32_t number;   // 00
    bool          flag;     // 00
};
static_assert(sizeof(EventValue127ee0) == 0x8, "EventValue127ee0 size");

using EventCallback127ee0 = void (*)(std::uint32_t a_event, std::vector<EventValue127ee0>& a_values);
extern EventCallback127ee0 g_eventCallback127ee0;  // data at 0x369ae98

constexpr std::uint32_t kReportEvent127ee0 = 0x29;

class WindowReport127ee0
{
public:
    void Send();  // compared: 0x127ee0

    void*         owner;     // 00
    std::int32_t  mode;      // 08
    std::uint8_t  unk0C[12];  // 0C
    std::int32_t  state;     // 18
};
static_assert(offsetof(WindowReport127ee0, state) == 0x18, "WindowReport127ee0::state offset");
