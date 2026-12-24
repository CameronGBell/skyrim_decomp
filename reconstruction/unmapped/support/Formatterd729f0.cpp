// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xd729f0 Formatterd729f0::CopyResult
// CI hash: 0xd729f0 ?CopyResult@Formatterd729f0@@UEBAXPEAX_K@Z
// Adapted bodies: none
#include "Formatterd729f0.h"

// Copies the text out once there is one.
void Formatterd729f0::CopyResult(void* a_out, std::size_t a_size) const
{
    if (converted) {
        std::memcpy(a_out, text, a_size);
    }
}
