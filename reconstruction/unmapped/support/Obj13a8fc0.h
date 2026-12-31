// Source exposure: mixed (the pinned image listing; the declarations of the included Object130a390.h, Holder1305a60.h and UniquePtr.h, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing; base classes, source holder and UniquePtr come from the included headers.
// SPDX-License-Identifier: CC0-1.0
// Base13a8fc0, Obj13a8fc0, unk148, source, unk180, first, second, unk1B8: GUESS(low) STANDIN; original owner is unknown
// BufferedComposite130a390, Node130a390, Holder1305a60, bnet::UniquePtr: declared and labelled in the included headers
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "Holder1305a60.h"
#include "Object130a390.h"
#include "UniquePtr.h"

// Abstract operation base. Concrete jobs supply the asynchronous work and its progress.
class __declspec(novtable) Base13a8fc0;

class Base13a8fc0 : public BufferedComposite130a390, public Node130a390
{
public:
    Base13a8fc0();
    ~Base13a8fc0() override;  // compared: 0x13a86b0

    std::uint8_t  unk148[0x10];  // 148
    Holder1305a60 source;        // 158
    std::uint8_t  unk180[0x18];  // 180
};
static_assert(offsetof(Base13a8fc0, source) == 0x158, "Base13a8fc0::source offset");
static_assert(sizeof(Base13a8fc0) == 0x198, "Base13a8fc0 size");

// Derived composite operation that publishes its job status word, detaches from its peer, and releases two owned handles on destruction.
// Its own versions of the functions that the base leaves open are not declared yet, so the class counts as abstract here.
class Obj13a8fc0 : public Base13a8fc0
{
public:
    Obj13a8fc0();
    ~Obj13a8fc0() override;  // compared: 0x13a8fc0 (scalar deleting destructor)

    bnet::UniquePtr<void> first;         // 198
    bnet::UniquePtr<void> second;        // 1A8
    std::uint8_t          unk1B8[0x18];  // 1B8
};
static_assert(offsetof(Obj13a8fc0, first) == 0x198, "Obj13a8fc0::first offset");
static_assert(offsetof(Obj13a8fc0, second) == 0x1A8, "Obj13a8fc0::second offset");
static_assert(sizeof(Obj13a8fc0) == 0x1D0, "Obj13a8fc0 size");
