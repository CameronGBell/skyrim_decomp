// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf16a30 NiSwitchStringExtraData::SaveBinary_140C89E30
// Adapted bodies: none
#include "NiSwitchStringExtraData_f16a30.h"

// Saves base extra data, writes the string count and each string entry, and writes index28 to the stream.
void NiSwitchStringExtraData::SaveBinary_140C89E30(StreamHolderf16a30* a_stream)
{
    Functionef9920(a_stream);

    Streamf16a30* stream = a_stream->stream2A0;
    std::uint32_t elemSize = 4u;
    stream->pos08 += stream->writeFn18(stream, &count18, 4u, &elemSize, 1u);

    for (std::uint32_t i = 0; i < count18; ++i) {
        a_stream->Functionee48e0(strings20[i]);
    }

    stream = a_stream->stream2A0;
    elemSize = 4u;
    stream->pos08 += stream->writeFn18(stream, &index28, 4u, &elemSize, 1u);
}
