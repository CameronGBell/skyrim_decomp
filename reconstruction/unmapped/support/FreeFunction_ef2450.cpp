// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xef2450 Functionef2450
// Adapted bodies: none
// Functionef2450, BinaryStream_ef2450, StreamHolder_ef2450, ReadFn_ef2450, pos_08, readFn_10, stream_298: GUESS(low) STANDIN
#include "FreeFunction_ef2450.h"

void Functionef2450(StreamHolder_ef2450* a_holder, void* a_buffer, std::uint32_t a_count)
{
    auto* stream = a_holder->stream_298;
    std::uint32_t elemSize = 2u;
    stream->pos_08 += stream->readFn_10(stream, a_buffer, a_count * 2u, &elemSize, 1u);
}
