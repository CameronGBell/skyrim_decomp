// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of an object destruction and sized-deallocation routine for a string and two pointer vectors.
// Function11c6a0, Obj_11c6a0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

struct Obj_11c6a0 {
    std::string str00;
    std::vector<std::uint64_t> vec20;
    std::vector<std::uint64_t> vec38;
    std::uint64_t unk50[3];
};

static_assert(offsetof(Obj_11c6a0, vec20) == 0x20, "Obj_11c6a0::vec20 offset");
static_assert(offsetof(Obj_11c6a0, vec38) == 0x38, "Obj_11c6a0::vec38 offset");
static_assert(sizeof(Obj_11c6a0) == 0x68, "Obj_11c6a0 size");

Obj_11c6a0* Function11c6a0(Obj_11c6a0* a_self);
