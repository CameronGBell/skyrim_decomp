// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0x1335960
// 0x1335960 Owner_1335960::Owner_1335960
#include "FreeFunction_1335960.h"

// Initializes the request owner with its name, callback, copied settings, empty array, and updates the optional value.
Owner_1335960::Owner_1335960(std::function<void()> a_callback, const Details_1335960& a_details, std::uint32_t a_value,
    const char* a_name) :
    name00(a_name),
    callback08(a_callback),
    details48(a_details),
    flag940(1)
{
    details48.settings000.opt30 = a_value;
}
