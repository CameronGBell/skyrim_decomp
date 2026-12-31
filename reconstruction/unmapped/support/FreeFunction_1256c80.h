// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1256c80, NameList_1256c80, Contains12b83c0, Obj_1256c80, names, a_obj, a_name: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A list of names. Only its use is known here.
class NameList_1256c80
{
public:
    bool Contains12b83c0(const char* a_name) const;  // callee at 0x12b83c0
};

struct Obj_1256c80
{
    std::uint8_t            unk00[0x48];  // 00
    const NameList_1256c80* names;        // 48
};
static_assert(offsetof(Obj_1256c80, names) == 0x48, "names offset");

bool Function1256c80(const Obj_1256c80* a_obj, const char* a_name);  // compared: 0x1256c80
