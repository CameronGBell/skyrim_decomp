// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xef2490 Functionef2490
// Adapted bodies: none
// Functionef2490, BinaryStream_ef2490, StreamHolder_ef2490, WriteFn_ef2490, pos_08, writeFn_18, stream_2a0: GUESS(low) STANDIN
#include "FreeFunction_ef2490.h"

void Functionef2490(StreamHolder_ef2490* a_holder, const void* a_buffer, std::uint32_t a_count)
{
    auto* stream = a_holder->stream_2a0;
    std::uint32_t elemSize = 2u;
    stream->pos_08 += stream->writeFn_18(stream, a_buffer, a_count * 2u, &elemSize, 1u);
}
