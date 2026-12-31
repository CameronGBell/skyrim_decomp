// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CompositeJob13a7f90, Context13a7f90, Service13a7f90, Interface13a7f90, Lock13a7f90, GetContext13a7f90, progress, scale, lock, owner, service, target, a_item, a_target: GUESS(low) STANDIN; inferred from the operations and layout
// Composite_130c810, Node_130c810, Item_1303b60, Derived_1303b60, Lock13821d0: declared and labelled in the included headers.
#pragma once

#include "CompositeJob_130c810.h"
#include "FreeFunction_1303b60.h"
#include "FreeFunction_13821d0.h"

struct Lock13a7f90 : Lock13821d0
{
    Lock13a7f90();  // callee at 0x13821d0
};

struct Interface13a7f90
{
    virtual ~Interface13a7f90();
};

struct Service13a7f90
{
    std::uint64_t unk00;
    Interface13a7f90 interface08;
};

struct Context13a7f90
{
    std::uint8_t unk00[0x1A70];
    Service13a7f90* service;
};

Context13a7f90* GetContext13a7f90();  // callee at 0x12fc5f0

class CompositeJob13a7f90 : public Composite_130c810, public Node_130c810
{
public:
    CompositeJob13a7f90(std::shared_ptr<Item_1303b60> a_item, void* a_target);

    float progress;
    float scale;
    Lock13a7f90 lock;
    Derived_1303b60 owner;
    std::uint64_t unk178;
    Interface13a7f90* service;
    void* target;
};
static_assert(offsetof(CompositeJob13a7f90, progress) == 0x148, "progress offset");
static_assert(offsetof(CompositeJob13a7f90, owner) == 0x158, "owner offset");
static_assert(offsetof(CompositeJob13a7f90, target) == 0x188, "target offset");
