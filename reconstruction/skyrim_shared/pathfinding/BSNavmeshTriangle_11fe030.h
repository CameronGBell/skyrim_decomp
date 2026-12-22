// Source exposure: mixed (the executable's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSPathingStreamRead: EXE_RTTI STANDIN; a partial view up to the last slot used here
// BSNavmeshTriangle::Read, ReadFlags, ReadIndex, Unk_01, Unk_02, Unk_03, Unk_05, a_value, a_stream, i: GUESS(low)
#pragma once

#include "BSNavmeshTriangle_11fdf90.h"

// The reading side of a pathing stream; each call fills the value it is given.
class BSPathingStreamRead
{
public:
    virtual ~BSPathingStreamRead();                   // 00
    virtual void Unk_01();                            // 01
    virtual void Unk_02();                            // 02
    virtual void Unk_03();                            // 03
    virtual void ReadFlags(std::uint32_t& a_value);   // 04
    virtual void Unk_05();                            // 05
    virtual void ReadIndex(std::uint16_t& a_value);   // 06
};
