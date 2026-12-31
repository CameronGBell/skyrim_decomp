// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj112d510, Obj112d510::Function112d510, it, DataA112d510, DataA112d510::unk00, DataA112d510::unk08, DataA112d510::unk10, DataA112d510::unk18, DataA112d510::unk20, DataA112d510::unk28, DataA112d510::unk30, DataA112d510::unk38, DataA112d510::unk3C, DataA112d510::unk3D, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
// unk3E, mode: GUESS(low); one range encoding mode per axis
#pragma once

#include <cstdint>

struct DataA112d510;

struct DataA112d510
{
    DataA112d510* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint32_t unk38;  // 38
    std::uint8_t unk3C;  // 3C
    std::uint8_t unk3D;  // 3D
    std::uint8_t unk3E;  // 3E
    std::uint8_t mode[3];  // 3F
};

// A partial view of the class that owns the function.
class Obj112d510
{
public:
    void Function112d510(DataA112d510* a_arg1) const;
};
