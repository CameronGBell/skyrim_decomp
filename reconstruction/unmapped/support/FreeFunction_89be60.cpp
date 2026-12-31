// Source exposure: mixed (the pinned image listing; the image's run-time type information; unmapped/support/FreeFunction_8c1190.h).
// Code origin: adapted; Function89be60 follows Function8c1190 in unmapped/support/FreeFunction_8c1190.cpp; the rest is original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x89be60 Function89be60
// CI hash: 0x89be60 ?Function89be60@@YAPEAVFlankDistantPath89be60@@PEAUOwner8c1190@@PEBUSpan89be60@@PEBUGoal89be60@@PEBUWhere89be60@@I@Z
// Labels: in the header.
// Adapted bodies: Function89be60 follows Function8c1190 in unmapped/support/FreeFunction_8c1190.cpp.
#include "FreeFunction_89be60.h"

// 0x89be60
// Makes a path for the owner to the location, calls Function8da190 on it and hands the flag to Function8d95e0.
FlankDistantPath89be60* Function89be60(Owner8c1190* a_owner, const Span89be60* a_span, const Goal89be60* a_goal, const Where89be60* a_where, std::uint32_t a_flag)
{
    FlankDistantPath89be60* const path = new FlankDistantPath89be60(a_owner, Request89be60(*a_span, *a_goal), *a_where);
    path->Function8da190();
    path->Function8d95e0(a_flag);
    return path;
}
