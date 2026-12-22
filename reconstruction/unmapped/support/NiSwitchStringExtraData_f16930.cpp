// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf16930 NiSwitchStringExtraData::LoadBinary_140C89D30
// Adapted bodies: none.
#include "NiSwitchStringExtraData_f16930.h"

// Loads base extra data, string array count and entries, and active index from a_stream.
void NiSwitchStringExtraData::LoadBinary_140C89D30(SwitchStreamf16930* a_stream)
{
    BaseLoadEF9880(a_stream);
    a_stream->reader298->ReadU32(&count18);
    if (count18 != 0) {
        strings20 = static_cast<BSFixedString*>(ReserveBufferEAC790(static_cast<std::size_t>(count18) * sizeof(BSFixedString)));
        for (std::uint32_t i = 0; i < count18; ++i) {
            ReadFixedStringEE4820(a_stream, &strings20[i]);
        }
    } else {
        strings20 = nullptr;
    }
    a_stream->reader298->ReadU32(&index28);
}
