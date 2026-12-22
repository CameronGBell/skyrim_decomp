// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10b7ee0 Function10b7ee0
// Adapted bodies: none
// Function10b7ee0, BinaryStream_10b7ee0, ReadFn_10b7ee0, pos_08, readFn_10: GUESS(low) STANDIN
#include "FreeFunction_10b7ee0.h"

void Function10b7ee0(BinaryStream_10b7ee0* a_stream, void* a_buffer, std::uint32_t a_count)
{
    std::uint32_t elemSize = 0x30u;
    a_stream->pos_08 += a_stream->readFn_10(a_stream, a_buffer, a_count * 0x30u, &elemSize, 1u);
}
