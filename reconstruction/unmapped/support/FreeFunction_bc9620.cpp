// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xbc9620 Functionbc9620
// Adapted bodies: none
// Functionbc9620, InnerStream_bc9620, StreamWrapper_bc9620, flags_10, stream_10, total_18, vfn_00, vfn_01, vfn_02, vfn_03, vfn_04, vfn_05, vfn_06: GUESS(low) STANDIN
#include "FreeFunction_bc9620.h"

void Functionbc9620(StreamWrapper_bc9620* a_wrapper, void* a_buffer, std::int32_t a_size)
{
    std::uint64_t written;
    auto* stream = a_wrapper->stream_10;
    if ((stream->flags_10 & 1u) == 0u)
    {
        stream->vfn_06(a_buffer, a_size, &written);
    }
    a_wrapper->total_18 += written;
}
