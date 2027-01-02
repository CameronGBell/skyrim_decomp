// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the typed composite view follows SequentialComposite130a960.h and RelayComposite1421720.h (both unmapped/support, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: CompositeBase13877d0::EndChildren, from Function12fc3a0 in unmapped/support/FreeFunction_12fc3a0.cpp (CC0-1.0)
// ChildVector13877d0, CompositeBase13877d0, LockedComposite13877d0, Object13877d0, BeginChildren, EndChildren, children, childCount, inlineChildren, lock, buffer, unk1A0, state, unk228: GUESS(low) STANDIN; typed view of Object1385f00 from Object1385f00_1386a00.h, declared again because the merged Object130a390.h keeps the in-place children in byte storage and the flags as plain volatile members
// Function1388310, Function13880c0, a_state, a_flag, a_target, a_now: GUESS(low) STANDIN
// Job130a960, JobAdder130a960, ExclusiveGuard1421720, AcquireSRWLockExclusive_13821f0, ReleaseSRWLockExclusive_1382250: declared and labelled in SequentialComposite130a960.h and RelayComposite1421720.h
// SteadyNanoseconds: declared and labelled in TransferTimes_140bef0.h, which the unit includes
// Object1385f00, CompositeBase130a390, LockedComposite1385f00, State1385f00, Owner1386b48Base178, LockedDoubleBuffer1386b48, InstanceCounted, Counted3351408, Lock13052c0, WeakHolder_1387dd0, Target_1387dd0, bnet::UniquePtr, bnet::impl::StdAllocator: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

#include "Object1385f00_1386a00.h"
#include "RelayComposite1421720.h"

using ChildVector13877d0 =
    std::vector<bnet::UniquePtr<Job130a960>, bnet::impl::StdAllocator<bnet::UniquePtr<Job130a960>>>;
static_assert(sizeof(ChildVector13877d0) == 0x18, "ChildVector13877d0 size");

// A composite whose in-place children are declared directly as a typed array, without byte storage or casts.
class CompositeBase13877d0 : public Job130a960, public JobAdder130a960
{
public:
    void Slot03() override;  // callee at 0x1382d40, takes in new children
    void Slot04() override;  // 04
    bool Slot06() override;  // 06
    virtual void Slot07();   // 07, drops the children that are done

    // The first child, in the vector or in place.
    bnet::UniquePtr<Job130a960>* BeginChildren()
    {
        return !children.empty() ? children.data() : inlineChildren;
    }

    // The place after the last child. The function at 0x12fc3a0, compared in FreeFunction_12fc3a0.cpp; not compared here.
    bnet::UniquePtr<Job130a960>* EndChildren()
    {
        if (!children.empty()) {
            return &children.data()[childCount];
        }
        return &inlineChildren[childCount];
    }

    ChildVector13877d0          children;            // 20, empty while the children fit in place
    std::size_t                 childCount;          // 38
    bnet::UniquePtr<Job130a960> inlineChildren[10];  // 40, up to ten children held in place
};
static_assert(offsetof(CompositeBase13877d0, children) == offsetof(CompositeBase130a390, children), "CompositeBase13877d0::children offset");
static_assert(offsetof(CompositeBase13877d0, childCount) == offsetof(CompositeBase130a390, childCount), "CompositeBase13877d0::childCount offset");
static_assert(offsetof(CompositeBase13877d0, inlineChildren) == offsetof(CompositeBase130a390, inlineChildren), "CompositeBase13877d0::inlineChildren offset");
static_assert(sizeof(CompositeBase13877d0) == sizeof(CompositeBase130a390), "CompositeBase13877d0 size");

// The composite with a lock for its children and a locked buffer, matching LockedComposite1385f00.
class LockedComposite13877d0 : public CompositeBase13877d0
{
public:
    Lock13052c0               lock;    // E0
    LockedDoubleBuffer1386b48 buffer;  // E8
};
static_assert(offsetof(LockedComposite13877d0, lock) == offsetof(LockedComposite1385f00, lock), "LockedComposite13877d0::lock offset");
static_assert(offsetof(LockedComposite13877d0, buffer) == offsetof(LockedComposite1385f00, buffer), "LockedComposite13877d0::buffer offset");
static_assert(sizeof(LockedComposite13877d0) == sizeof(LockedComposite1385f00), "LockedComposite13877d0 size");

// Typed view of Object1385f00 (tables 0x1afdff0, 0x1afe040, 0x1afe050 and 0x1afe090).
class Object13877d0 :
    public LockedComposite13877d0,
    public Owner1386b48Base178,
    public InstanceCounted<Counted3351408>
{
public:
    void Slot03() override;  // 03, compared: 0x13877d0

    WeakHolder_1387dd0 unk1A0;  // 1A0, slot 3 locks it through the callee at 0x14132d0
    State1385f00       state;   // 1B0
    // volatile: the function at 0x13880c0 writes it with an atomic exchange.
    volatile bool      unk228;  // 228
};
static_assert(offsetof(Object13877d0, unk1A0) == offsetof(Object1385f00, unk1A0), "Object13877d0::unk1A0 offset");
static_assert(offsetof(Object13877d0, state) == offsetof(Object1385f00, state), "Object13877d0::state offset");
static_assert(offsetof(Object13877d0, unk228) == offsetof(Object1385f00, unk228), "Object13877d0::unk228 offset");
static_assert(sizeof(Object13877d0) == sizeof(Object1385f00), "Object13877d0 size");

// Both are given the target and the time of the clock, in nanoseconds.
void Function1388310(State1385f00* a_state, std::shared_ptr<Target_1387dd0> a_target, std::int64_t a_now);  // callee at 0x1388310
// volatile: the function writes the flag with an atomic exchange.
void Function13880c0(volatile bool* a_flag, std::shared_ptr<Target_1387dd0> a_target, std::int64_t a_now);  // callee at 0x13880c0
