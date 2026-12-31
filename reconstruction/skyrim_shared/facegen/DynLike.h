// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: declarations shared from BSFaceGenNiNode_43a170.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TriShapeLike, DynLike, Function43b2e0, Function438370, a_arg2, a_arg3, a_tri, a_arg4: GUESS(low)
#pragma once

#include <cstdint>

struct TriShapeLike;
struct DynLike;

// TriShapeLike: GUESS(low); returned by the AsTriShape slot call
struct TriShapeLike
{
    DynLike* Function43b2e0();
};

// DynLike: GUESS(low); result of Function43b2e0
struct DynLike
{
    void Function438370(std::uint32_t a_arg2, std::uint32_t a_arg3, TriShapeLike* a_tri, float a_arg4);
};
