// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xfd65b0 Ownerfd65b0::Functionfd65b0
// CI hash: 0xfd65b0 ?Functionfd65b0@Ownerfd65b0@@SAXE@Z
// Adapted bodies: none.
#include "Ownerfd65b0_fd65b0.h"

// Sets the per-thread flag byte to the argument, calls the global object's method with true, then puts the old flag value back.
void Ownerfd65b0::Functionfd65b0(std::uint8_t a_value)
{
    std::uint8_t previous = g_flag_tls_0x9e5;
    g_flag_tls_0x9e5 = a_value;
    g_targetfd65b0->Functionfd83c0(true);
    g_flag_tls_0x9e5 = previous;
}
