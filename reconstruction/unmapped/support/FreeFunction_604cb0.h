// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function604cb0, Function604800, Callback604cb0, g_flag32147a4, a_callback: GUESS(low); what the callback does is not known, only that it holds no data
#pragma once

#include <cstdint>
#include <functional>

// The function object that is handed over; it holds no data.
struct Callback604cb0
{
    void operator()() const;  // declared only
};

extern std::uint8_t g_flag32147a4;                          // data: 0x32147a4
void Function604800(std::function<void()> a_callback);  // callee at 0x604800

void Function604cb0();  // compared: 0x604cb0
