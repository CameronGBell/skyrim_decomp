// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x765b00 (unmapped/support/Owner765b00_765b00): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x765d60 Owner765d60::Query
// Adapted bodies: none.
// CI hash: 0x765d60 ?Query@Owner765d60@@QEAA_NPEAXH@Z
#include "Owner765d60_765d60.h"

// guess: fetches a counted object from the member at 0x38, replaces the default sentinel index by the
// object's stored index (0 when nothing was fetched), asks the callee and releases the object.
bool Owner765d60::Query(void* a_arg, std::int32_t a_index)
{
    std::uint32_t storedIndex = 0;
    Ref765d60 ref = {nullptr};
    unk38.Fetch(&ref);
    if (a_index == kDefaultIndex765d60) {
        if (ref.unk00) {
            storedIndex = ref.unk00->unkB0;
        }
        a_index = static_cast<std::int32_t>(storedIndex);
    }
    return Callee765b90(&ref, a_index, a_arg);
}
