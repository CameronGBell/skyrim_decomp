// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// IPackageData, BGSNamedPackageData, BGSPackageDataPointerTemplate, PackageTarget, BSFixedString, kPackageDataTargetSelectorTypeName: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName_, TargetPackageHeap, g_targetPackageHeap, g_targetPackageHeapState, Instance, SetUpOnce, RequestMemory, Assign, CopyFrom, nameRaw, pointer, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString;
extern const BSFixedString kPackageDataTargetSelectorTypeName;

class TargetPackageHeap
{
public:
    static inline TargetPackageHeap& Instance();
    void SetUpOnce(std::uint32_t* a_state);
    void* RequestMemory(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

extern TargetPackageHeap g_targetPackageHeap;
extern std::uint32_t g_targetPackageHeapState;

inline TargetPackageHeap& TargetPackageHeap::Instance()
{
    if (g_targetPackageHeapState != 2u) {
        g_targetPackageHeap.SetUpOnce(&g_targetPackageHeapState);
    }
    return g_targetPackageHeap;
}

class PackageTarget
{
public:
    static void* operator new(std::size_t a_size)
    {
        return TargetPackageHeap::Instance().RequestMemory(a_size, 0, false);
    }

    PackageTarget();
    ~PackageTarget();

    void CopyFrom(PackageTarget* a_source);

    std::uint8_t unk00[0x18];
};
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");

class IPackageData
{
public:
    virtual ~IPackageData();
    virtual void Assign(IPackageData* a_other);
};
static_assert(sizeof(IPackageData) == 0x08, "IPackageData size");

template <class Parent>
class BGSNamedPackageData : public Parent
{
public:
    std::uintptr_t nameRaw;
};
static_assert(sizeof(BGSNamedPackageData<IPackageData>) == 0x10, "BGSNamedPackageData size");

template <class Parent, class Pointer, const BSFixedString& Name>
class BGSPackageDataPointerTemplate : public BGSNamedPackageData<Parent>
{
public:
    Pointer* pointer;
};
static_assert(
    sizeof(BGSPackageDataPointerTemplate<IPackageData, PackageTarget, kPackageDataTargetSelectorTypeName>) == 0x18,
    "BGSPackageDataPointerTemplate size");

class BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName_
    : public IPackageData
{
public:
    void Assign(IPackageData* a_other) override;  // compared: 0x44f630

    std::uint8_t unk08[0x08];
    PackageTarget* pointer;
};
static_assert(
    offsetof(BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName_, pointer) ==
        0x10,
    "BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName_::pointer offset");
