// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x12450e0 Function12450e0
// CI hash: 0x12450e0 ?Function12450e0@@YAXPEAUState12450e0@@PEAVWriter12450e0@@@Z
// Adapted bodies: none
#include "FreeFunction_12450e0.h"

// Writes the number of ids, each id, then the trailing value.
void Function12450e0(State12450e0* a_state, Writer12450e0* a_writer)
{
    const std::uint32_t count = a_state->size;
    a_writer->WriteCount(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        a_writer->WriteId(a_state->Items()[i]);
    }
    a_writer->WriteCount(a_state->unk18);
}
