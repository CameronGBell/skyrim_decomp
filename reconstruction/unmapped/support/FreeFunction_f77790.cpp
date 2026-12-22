// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf77790 Functionf77790
// Adapted bodies: none
// Functionf77790, BinaryStream_f77790, StreamHolder_f77790, ReadFn_f77790, pos_08, readFn_10, stream_298: GUESS(low) STANDIN
#include "FreeFunction_f77790.h"

void Functionf77790(StreamHolder_f77790* a_holder, void* a_buffer, std::uint32_t a_count)
{
    auto* stream = a_holder->stream_298;
    std::uint32_t elemSize = 2u;
    stream->pos_08 += stream->readFn_10(stream, a_buffer, a_count * 2u, &elemSize, 1u);
}
