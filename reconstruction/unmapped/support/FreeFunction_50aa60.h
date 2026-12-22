// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function50aa60, Obj50aa60, g_id50aa60, g_obj50aa60, HelperECE880, Helper50E550: GUESS(low)
#pragma once

#include <cstdint>

struct Obj50aa60
{
    virtual void Release00(std::uint32_t a_flags);
};

extern std::uint32_t g_id50aa60;
extern Obj50aa60* g_obj50aa60;

void HelperECE880(std::uint32_t a_id, void** a_out);
void Helper50E550(Obj50aa60* a_obj, bool a_flag);

void Function50aa60();  // compared: 0x50aa60
