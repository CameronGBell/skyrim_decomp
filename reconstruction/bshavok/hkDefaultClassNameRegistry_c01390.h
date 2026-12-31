// Source exposure: mixed (the pinned image listing and its run-time type information; through ContainerHeapAllocator_bfe490.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDynamicClassNameRegistry, hkDefaultClassNameRegistry: EXE_RTTI STANDIN; only what these functions need is declared
// g_havokVersion, version, classes, unk30, Create: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkDynamicClassNameRegistry (hkClassNameRegistry); hkDefaultClassNameRegistry (hkSingleton<...>)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ContainerHeapAllocator_bfe490.h"

extern const char g_havokVersion[];
class hkDynamicClassNameRegistry : public hkReferencedObject
{
public:
    // An empty registry for one version.
    explicit hkDynamicClassNameRegistry(const char* a_version) :
        version(a_version),
        classes(ContainerHeapAllocator())
    {}
    virtual ~hkDynamicClassNameRegistry();
    const char*  version;     // 10
    hkStringMap  classes;     // 18
    std::uint8_t unk30[0x8];  // 30
};
class hkDefaultClassNameRegistry : public hkDynamicClassNameRegistry
{
public:
    hkDefaultClassNameRegistry() : hkDynamicClassNameRegistry(g_havokVersion) {}
    virtual ~hkDefaultClassNameRegistry();
    static hkDefaultClassNameRegistry* Create();
};
