// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xedd620 Functionedd620
// Adapted bodies: none
// Functionedd620, BinaryStream_edd620, StreamHolder_edd620, WriteFn_edd620, pos_08, writeFn_18, value_22c, stream_2a0: GUESS(low) STANDIN
#include "FreeFunction_edd620.h"

void Functionedd620(StreamHolder_edd620* a_holder)
{
    std::uint32_t value = a_holder->value_22c;
    auto* stream = a_holder->stream_2a0;
    std::uint32_t elemSize = 4u;
    stream->pos_08 += stream->writeFn_18(stream, &value, 4u, &elemSize, 1u);
}
