// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x635b60 Function635b60
// Adapted bodies: none
// Function635b60, BinaryStream_635b60, StreamHolder_635b60, WriteFn_635b60, pos_08, writeFn_18, stream_30: GUESS(low) STANDIN
#include "FreeFunction_635b60.h"

#include <cstring>

void Function635b60(StreamHolder_635b60* a_holder, const char* a_text)
{
    auto* stream = a_holder->stream_30;
    if (stream)
    {
        auto len = static_cast<std::uint32_t>(std::strlen(a_text));
        std::uint32_t elemSize = 1u;
        stream->pos_08 += stream->writeFn_18(stream, a_text, len, &elemSize, 1u);
    }
}
