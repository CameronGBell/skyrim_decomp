// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10b7f20 Function10b7f20
// Adapted bodies: none
// Function10b7f20, BinaryStream_10b7f20, WriteFn_10b7f20, pos_08, writeFn_18: GUESS(low) STANDIN
#include "FreeFunction_10b7f20.h"

void Function10b7f20(BinaryStream_10b7f20* a_stream, const void* a_buffer, std::uint32_t a_count)
{
    std::uint32_t elemSize = 0x30u;
    a_stream->pos_08 += a_stream->writeFn_18(a_stream, a_buffer, a_count * 0x30u, &elemSize, 1u);
}
