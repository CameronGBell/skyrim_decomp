// Source exposure: mixed (the pinned image listing; the image's run-time type information; unmapped/support/FreeFunction_8c1190.h).
// Code origin: adapted; Function89be60 follows Function8c1190 in unmapped/support/FreeFunction_8c1190.cpp; the rest is original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FlankDistantPath89be60: EXE_RTTI STANDIN; recorded as CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>
// Request89be60: EXE_RTTI STANDIN; the base recorded as CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>
// Destination89be60: EXE_RTTI STANDIN; the base recorded as CombatPathDestinationLocation
// Function89be60, Span89be60, Goal89be60, Where89be60: GUESS(low) STANDIN
// a_owner, a_span, a_goal, a_where, a_flag, a_size, target, span, goal, start, end, radius, point, a_request, unk00, unk08, unk10, unk18, where, path: GUESS(low)
// GetAllocator8c1190: GUESS(low); from unmapped/support/FreeFunction_8c1190.h
// Path8c1190, Owner8c1190, TargetPtr8c1190, Point8c1190: GUESS(low) STANDIN; from unmapped/support/FreeFunction_8c1190.h, labelled there
// Allocate, Function8da190, Function8d95e0: GUESS(low); declared in unmapped/support/FreeFunction_8c1190.h
// Adapted bodies: Function89be60 follows Function8c1190 in unmapped/support/FreeFunction_8c1190.cpp.
#pragma once

#include "FreeFunction_8c1190.h"

// Two points and a distance.
struct Span89be60
{
    Point8c1190 start;   // 00
    Point8c1190 end;     // 0C
    float       radius;  // 18
};
static_assert(sizeof(Span89be60) == 0x1C, "Span89be60 size");

// Sixteen bytes whose meaning is not known.
struct Goal89be60
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Goal89be60) == 0x10, "Goal89be60 size");

// What the path is asked to reach.
struct Request89be60
{
    // A request for the span and the goal, with no target yet.
    Request89be60(const Span89be60& a_span, const Goal89be60& a_goal) : target(), span(a_span), goal(a_goal) {}

    TargetPtr8c1190 target;  // 00
    Span89be60      span;    // 08
    Goal89be60      goal;    // 28
};
static_assert(sizeof(Request89be60) == 0x38, "Request89be60 size");

// A place: a point and what goes with it.
struct Where89be60
{
    Point8c1190   point;  // 00
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};
static_assert(sizeof(Where89be60) == 0x20, "Where89be60 size");

// Where the path leads to.
struct Destination89be60
{
    // A destination at the given place.
    explicit Destination89be60(const Where89be60& a_where) : where(a_where) {}

    std::uint64_t unk00;  // 00
    Where89be60   where;  // 08
};
static_assert(sizeof(Destination89be60) == 0x28, "Destination89be60 size");

// The class with the virtual functions at 0x195c7a8: the run-time type information names it CombatPathT for a distant flanking
// request that leads to a location.
class FlankDistantPath89be60 : public Path8c1190, public Request89be60, public Destination89be60
{
public:
    // A path of the owner with the request and the place.
    FlankDistantPath89be60(Owner8c1190* a_owner, const Request89be60& a_request, const Where89be60& a_where) :
        Path8c1190(a_owner), Request89be60(a_request), Destination89be60(a_where)
    {}
    ~FlankDistantPath89be60() override;  // 00

    // The path comes from the game heap.
    static void* operator new(std::size_t a_size) { return GetAllocator8c1190().Allocate(a_size, 0, false); }
};
static_assert(sizeof(FlankDistantPath89be60) == 0x98, "FlankDistantPath89be60 size");

FlankDistantPath89be60* Function89be60(Owner8c1190* a_owner, const Span89be60* a_span, const Goal89be60* a_goal, const Where89be60* a_where, std::uint32_t a_flag);  // compared: 0x89be60
