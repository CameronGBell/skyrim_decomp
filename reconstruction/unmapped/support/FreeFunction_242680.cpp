// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x242680 Function242680
// Adapted bodies: none
#include "FreeFunction_242680.h"

// Opens a stack Stream242680 for a_path and writes the Read242680 result into *a_out.
void Function242680(const char* a_path, std::uint64_t a_u1, std::uint64_t a_u2, void** a_out)
{
    (void)a_u1;
    (void)a_u2;
    Stream242680 stream(a_path);
    *a_out = Read242680(&stream);
}
