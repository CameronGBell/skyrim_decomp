// Source exposure: mixed (the pinned image listing; the list class of bscore/BSSimpleList.h; through bscore/AutoMemContext.h, the sources it names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Obj2d9f10, Target2d9f10, Obj2d9f10::Function2d9f10, unk00, unk100, unk130, kContext2d9f10, a_id: GUESS(low); the classes and what the numbers name are not known
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// AddHead, BSSimpleList: from bscore/BSSimpleList.h, labelled there
// context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSimpleList.h"

// The object the number list belongs to.
struct Target2d9f10
{
    std::uint8_t unk00[0x100];            // 00
    BSSimpleList<std::uint32_t> unk100;  // 100
};
static_assert(offsetof(Target2d9f10, unk100) == 0x100, "Target2d9f10::unk100 offset");

class Obj2d9f10
{
public:
    void Function2d9f10(const std::uint32_t& a_id);  // compared: 0x2d9f10

    std::uint8_t unk00[0x130];  // 000
    Target2d9f10* unk130;       // 130
};
static_assert(offsetof(Obj2d9f10, unk130) == 0x130, "Obj2d9f10::unk130 offset");
