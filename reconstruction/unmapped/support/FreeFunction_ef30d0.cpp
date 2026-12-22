// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xef30d0 Functionef30d0
// Adapted bodies: none
// Functionef30d0, BinaryStream_ef30d0, StreamHolder_ef30d0, WriteFn_ef30d0, pos_08, writeFn_18, stream_2a0: GUESS(low) STANDIN
#include "FreeFunction_ef30d0.h"

void Functionef30d0(StreamHolder_ef30d0* a_holder, const void* a_buffer, std::uint32_t a_count)
{
    auto* stream = a_holder->stream_2a0;
    std::uint32_t elemSize = 4u;
    stream->pos_08 += stream->writeFn_18(stream, a_buffer, a_count * 12u, &elemSize, 1u);
}
