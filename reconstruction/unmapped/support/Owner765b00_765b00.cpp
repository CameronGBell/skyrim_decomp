// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x765b00 Owner765b00::Query
// Adapted bodies: none.
// CI hash: 0x765b00 ?Query@Owner765b00@@QEAA_NPEAXH@Z
#include "Owner765b00_765b00.h"

// guess: fetches a counted object from the member at 0x38, replaces the default sentinel index by the
// object's stored index (0 when nothing was fetched), asks the callee and releases the object.
bool Owner765b00::Query(void* a_arg, std::int32_t a_index)
{
    std::uint32_t storedIndex = 0;
    Ref765b00 ref = {nullptr};
    unk38.Fetch(&ref);
    if (a_index == kDefaultIndex765b00) {
        if (ref.unk00) {
            storedIndex = ref.unk00->unkB0;
        }
        a_index = static_cast<std::int32_t>(storedIndex);
    }
    return Callee765930(&ref, a_index, a_arg);
}
