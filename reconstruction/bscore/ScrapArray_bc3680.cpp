// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; names from the headers of merged units, which draw on community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbc3680 ArrayGroupbc3680::ArrayGroupbc3680
// 0xbd7050 PlainArraybd7050::PlainArraybd7050
// CI hash: 0xbd7050 ??0PlainArraybd7050@@QEAA@AEBV0@@Z
// Adapted bodies: none
#include "ScrapArray_bc3680.h"

// Starts with a_count empty arrays and room for a_room.
ArrayGroupbc3680::ArrayGroupbc3680(std::uint32_t a_room, std::uint32_t a_count) :
    ScrapArray_bc3680(a_room, a_count)
{
}

// Copies every element.
PlainArraybd7050::PlainArraybd7050(const PlainArraybd7050& a_other) :
    ScrapArray_bc3680(a_other)
{
}
