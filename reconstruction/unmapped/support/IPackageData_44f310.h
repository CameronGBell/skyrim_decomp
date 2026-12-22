// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IPackageData, IPackageDataAIWorldLocationHandle, BGSNamedPackageData, BGSPackageDataPointerTemplate, PackageLocation, BSFixedString, kPackageDataLocationTypeName: CRASHLOGGER_PDB(59818@2026.10.24)
// IAIWorldLocationHandle, PackageDataHeap, PackageLocationAssignView, g_packageDataHeap, g_packageDataHeapState, Instance, SetUpOnce, RequestMemory, Assign, CopyFrom, nameRaw, pointer, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString;
extern const BSFixedString kPackageDataLocationTypeName;

class PackageDataHeap
{
public:
    static inline PackageDataHeap& Instance();
    void SetUpOnce(std::uint32_t* a_state);
    void* RequestMemory(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

extern PackageDataHeap g_packageDataHeap;
extern std::uint32_t g_packageDataHeapState;

inline PackageDataHeap& PackageDataHeap::Instance()
{
    if (g_packageDataHeapState != 2u) {
        g_packageDataHeap.SetUpOnce(&g_packageDataHeapState);
    }
    return g_packageDataHeap;
}

class PackageLocation
{
public:
    static void* operator new(std::size_t a_size)
    {
        return PackageDataHeap::Instance().RequestMemory(a_size, 0, false);
    }

    PackageLocation();
    virtual ~PackageLocation();

    void CopyFrom(PackageLocation* a_source, bool a_flag);

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();
};
static_assert(sizeof(IAIWorldLocationHandle) == 0x08, "IAIWorldLocationHandle size");

class IPackageData
{
public:
    virtual ~IPackageData();
    virtual void Assign(IPackageData* a_other);
};
static_assert(sizeof(IPackageData) == 0x08, "IPackageData size");

class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};
static_assert(sizeof(IPackageDataAIWorldLocationHandle) == 0x10, "IPackageDataAIWorldLocationHandle size");

template <class Parent>
class BGSNamedPackageData : public Parent
{
public:
    std::uintptr_t nameRaw;  // 10
};
static_assert(sizeof(BGSNamedPackageData<IPackageDataAIWorldLocationHandle>) == 0x18, "BGSNamedPackageData size");

template <class Parent, class Pointer, const BSFixedString& Name>
class BGSPackageDataPointerTemplate : public BGSNamedPackageData<Parent>
{
public:
    Pointer* pointer;  // 18
};
static_assert(
    sizeof(BGSPackageDataPointerTemplate<IPackageDataAIWorldLocationHandle, PackageLocation, kPackageDataLocationTypeName>) == 0x20,
    "BGSPackageDataPointerTemplate size");

class PackageLocationAssignView : public IPackageData
{
public:
    void Assign(IPackageData* a_other) override;  // compared: 0x44f310

    std::uint8_t unk08[0x08];  // 08
    PackageLocation* pointer;  // 10
};
static_assert(offsetof(PackageLocationAssignView, pointer) == 0x10, "PackageLocationAssignView::pointer offset");
