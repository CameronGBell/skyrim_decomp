// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xef3090 Functionef3090
// Adapted bodies: none
// Functionef3090, BinaryStream_ef3090, StreamHolder_ef3090, ReadFn_ef3090, pos_08, readFn_10, stream_298: GUESS(low) STANDIN
#include "FreeFunction_ef3090.h"

void Functionef3090(StreamHolder_ef3090* a_holder, void* a_buffer, std::uint32_t a_count)
{
    auto* stream = a_holder->stream_298;
    std::uint32_t elemSize = 4u;
    stream->pos_08 += stream->readFn_10(stream, a_buffer, a_count * 12u, &elemSize, 1u);
}
