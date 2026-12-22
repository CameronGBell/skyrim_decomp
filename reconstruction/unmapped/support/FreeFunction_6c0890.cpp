// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6c0890 Function6c0890
// Adapted bodies: none
#include <cstring>

#include "FreeFunction_6c0890.h"

// Queries Helper7c6a10 with field20, key10, and ptr28, then stores the float result bits in result18.
void Function6c0890(Obj6c0890* a_self, bool a_flag)
{
    float out;
    Helper7c6a10(&a_self->field20, &a_self->key10, a_flag, a_self->ptr28, &out);
    auto copy = [](float a_v) -> std::uint32_t {
        std::uint32_t bits;
        std::memcpy(&bits, &a_v, sizeof(bits));
        return bits;
    };
    a_self->result18 = copy(out);
}
