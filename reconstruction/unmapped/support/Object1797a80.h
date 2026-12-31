// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IMemoryManagerFileFactory, MemoryManagerFileFactory: EXE_RTTI
// g_factory3242618, g_object20b6428: GUESS(low)
// Object1797a80: GUESS(high); unit-local tag for MemoryManagerFileFactory
#pragma once

class IObject1797a80
{
public:
    virtual ~IObject1797a80();  // callee at 0xcde9e0
};

extern IObject1797a80* g_factory3242618;
class Object1797a80 : public IObject1797a80
{
public:
    Object1797a80() { g_factory3242618 = this; }
    // Leaves the work to the base.
    virtual ~Object1797a80() {}  // 00
};
using MemoryManagerFileFactory = Object1797a80;

extern MemoryManagerFileFactory g_object20b6428;
