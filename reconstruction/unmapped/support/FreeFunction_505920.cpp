// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x505920 Function505920
// Adapted bodies: none
#include "FreeFunction_505920.h"

// Enables the manager flag and submits a pointer to the byte parameter into its queue.
void Function505920(std::uint8_t a_value)
{
    std::uint8_t local = a_value;
    g_manager_505920->SetFlag_5083f0(true);
    std::uint8_t* ptr = &local;
    g_manager_505920->queue110.Submit_506530(&ptr);
}
