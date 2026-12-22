// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfe4660 Functionfe4660
// Adapted bodies: none
// Functionfe4660, Reader_fe4660, Wrapper_fe4660, reader_00, valid_08, vfn_00, vfn_01, vfn_02, vfn_03, vfn_04, vfn_05, vfn_06, vfn_07, vfn_08: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Reader_fe4660
{
    virtual void vfn_00();
    virtual void vfn_01();
    virtual void vfn_02();
    virtual void vfn_03();
    virtual void vfn_04();
    virtual void vfn_05();
    virtual void vfn_06();
    virtual void vfn_07();
    virtual std::uint32_t vfn_08(std::int64_t a_index, void* a_arg3, std::uint64_t* a_out);
};

struct Wrapper_fe4660
{
    Reader_fe4660* reader_00;
    bool valid_08;
};

std::uint32_t Functionfe4660(Wrapper_fe4660* a_wrapper, std::int32_t a_index, void* a_arg3);
