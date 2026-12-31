// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IPathBuilderFactoryBase: EXE_RTTI STANDIN; partial
// ClosestGoalFactory: GUESS(low) STANDIN
// g_object31ee918: GUESS(low)
#pragma once

class IPathBuilderFactoryBase
{
public:
    virtual ~IPathBuilderFactoryBase() {}  // 00
};

// PathingRequestClosestGoal, PathBuilder, AutoRegisterPathBuilderFactory: EXE_RTTI
class PathingRequestClosestGoal
{
public:
    struct PathBuilder : IPathBuilderFactoryBase {};
};

template <class Request, class Builder>
class AutoRegisterPathBuilderFactory : public Builder
{
public:
    AutoRegisterPathBuilderFactory();
};

using ClosestGoalFactory = AutoRegisterPathBuilderFactory<PathingRequestClosestGoal, PathingRequestClosestGoal::PathBuilder>;
extern ClosestGoalFactory g_object31ee918;
