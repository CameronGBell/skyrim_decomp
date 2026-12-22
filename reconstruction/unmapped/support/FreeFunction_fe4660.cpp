// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfe4660 Functionfe4660
// Adapted bodies: none
// Functionfe4660, Reader_fe4660, Wrapper_fe4660, reader_00, valid_08, vfn_00, vfn_01, vfn_02, vfn_03, vfn_04, vfn_05, vfn_06, vfn_07, vfn_08: GUESS(low) STANDIN
#include "FreeFunction_fe4660.h"

std::uint32_t Functionfe4660(Wrapper_fe4660* a_wrapper, std::int32_t a_index, void* a_arg3)
{
    std::uint64_t value = 0u;
    auto* reader = a_wrapper->reader_00;
    if (reader && reader->vfn_08(a_index, a_arg3, &value) == 0u)
    {
        a_wrapper->valid_08 = true;
        return static_cast<std::uint32_t>(value);
    }
    a_wrapper->valid_08 = false;
    return static_cast<std::uint32_t>(value);
}
