// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf777d0 Functionf777d0
// Adapted bodies: none
// Functionf777d0, BinaryStream_f777d0, StreamHolder_f777d0, WriteFn_f777d0, pos_08, writeFn_18, stream_2a0: GUESS(low) STANDIN
#include "FreeFunction_f777d0.h"

void Functionf777d0(StreamHolder_f777d0* a_holder, const void* a_buffer, std::uint32_t a_count)
{
    auto* stream = a_holder->stream_2a0;
    std::uint32_t elemSize = 2u;
    stream->pos_08 += stream->writeFn_18(stream, a_buffer, a_count * 2u, &elemSize, 1u);
}
