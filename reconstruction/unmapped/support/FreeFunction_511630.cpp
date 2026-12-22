// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x511630 Function511630
// Adapted bodies: none
#include "FreeFunction_511630.h"

// Notifies g_mgr_511630 with true and pushes a pointer to a_value into its sub110 queue.
void Function511630(std::uint8_t a_value)
{
    std::uint8_t copy = a_value;
    g_mgr_511630->Notify(true);
    std::uint8_t* ptr = &copy;
    g_mgr_511630->sub110.Push(&ptr);
}
