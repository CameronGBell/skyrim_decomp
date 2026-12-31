// Source exposure: mixed (the pinned image listing, its RTTI and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, its RTTI and the named records.
// SPDX-License-Identifier: CC0-1.0
// hkBaseObject, hkReferencedObject, InternedStringRefCounted: EXE_RTTI
// hkReferencedObject, hkClass, hkStatisticsCollector, memSizeAndFlags, referenceCount, unknown0C, GetClassType, CalcContentStatistics: CRASHLOGGER_PDB(59818@2026.10.24)
// InternedStringRefCounted::~InternedStringRefCounted: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown10, g_obj17b0d40, Function17b0d40: GUESS(low)
#pragma once

#include <cstdint>

class hkClass;
class hkStatisticsCollector;

class hkBaseObject
{
public:
    virtual ~hkBaseObject() {}
};

class hkReferencedObject : public hkBaseObject
{
public:
    ~hkReferencedObject() override {}
    virtual const hkClass* GetClassType() const;
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;

    std::uint16_t memSizeAndFlags;
    std::int16_t referenceCount;
    std::uint8_t unknown0C[0x4];
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

namespace
{
class InternedStringRefCounted : public hkReferencedObject
{
public:
    ~InternedStringRefCounted() override {}

    std::uint64_t unknown10;
};
}
static_assert(sizeof(InternedStringRefCounted) == 0x18, "InternedStringRefCounted size");

void Function17b0d40();

extern InternedStringRefCounted g_obj17b0d40;
