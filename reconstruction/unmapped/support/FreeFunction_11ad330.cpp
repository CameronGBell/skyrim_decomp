// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// 0x11ad330 Function11ad330
// Adapted bodies: none
#include "FreeFunction_11ad330.h"

void Function11ad330(Obj11ad330* a_obj)
{
    if (a_obj == nullptr) {
        return;
    }
    const std::uint32_t value = a_obj->value238;
    const std::uint8_t bytes[4] = {
        static_cast<std::uint8_t>(value >> 24),
        static_cast<std::uint8_t>(value >> 16),
        static_cast<std::uint8_t>(value >> 8),
        static_cast<std::uint8_t>(value)
    };
    a_obj->Write11a1850(bytes, 4u);
}
