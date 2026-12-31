// Source exposure: mixed (CrashLogger PDB names, the pinned image, community declarations, New Vegas and Fallout 3 sibling helpers through gamebryo/nimain/NiPointer.h, public Fallout 4 sibling resemblance, executable RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: gamebryo/nimain/NiPointer.h supplies the NiPointer destructor adapted from the New Vegas and Fallout 3 siblings credited there.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles the former NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles the former NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSceneActionPackage, BGSSceneAction: EXE_RTTI; the merged headers of BGSSceneActionPackage do not declare this virtual member
// BGSSceneAction::actorID, BGSSceneAction::startPhase, BGSSceneAction::endPhase, BGSSceneAction::flags, BGSSceneAction::index, BGSSceneActionPackage::packages, BGSScene, BGSScene::parentQuest, TESQuest, TESQuest::CreateRefHandleByAliasID, TESPackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSceneActionPackage::IsRunningPackage, BGSSceneActionPackage::currentPackageIndex, BGSSceneActionPackage::unk24, BGSSceneAction::Slot01 to BGSSceneAction::Slot07, BGSSceneAction::unk14, BGSSceneAction::unk1C, BGSScene::unk00, PackageArray3ac630, PackageArray3ac630::Data, PackageArray3ac630::data, PackageArray3ac630::capacity, PackageArray3ac630::size, a_scene, a_package, a_ref, a_handle, a_aliasID: GUESS(low)
// TESObjectREFR, TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the place of its handle base
// BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleSmartPointer::BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::GetSmartPointer, BSPointerHandleManagerInterface::value_type, BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::DecRefCount, NiPointer::get: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged skyrim_shared/refs/BSPointerHandleSmartPointer.h has the same names in another form
// BSHandleRefObject::refCount, BSHandleRefObject::unk0C, BSHandleRefObject::kRefCountMask, BSPointerHandle::handle, Manager, T, running, actor, handle, count, a_out: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_b_f4.cpp:46 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles the former NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm::sourceFiles, formFlags, formID, inGameFormFlags, formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG wraps the file pointer in a class of its own
// TESForm::unk1B, unk1C: GUESS(low)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
// NiPointer::NiPointer, NiPointer::~NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names this unit was drafted with; declared in the included gamebryo/nimain/NiPointer.h, which names its own source
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>
#include "../actors/TESForm_2b67f0.h"
#include "../../gamebryo/nimain/NiPointer.h"

// A counted object that handles can name; the low ten bits of the word are the count.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void DecRefCount()
    {
        // the count is shared between threads
        const long count = _InterlockedDecrement(&refCount);
        if ((count & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr long kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out);  // external: 0x17ed00
};

// Holds the object a handle names for as long as it lives.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};

class TESPackage;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};
static_assert(sizeof(TESObjectREFR) == 0x30, "TESObjectREFR prefix size");

class TESQuest
{
public:
    BSPointerHandle<TESObjectREFR>& CreateRefHandleByAliasID(BSPointerHandle<TESObjectREFR>& a_handle, std::uint32_t a_aliasID);  // external: 0x3d8590
};

class BGSScene
{
public:
    std::uint8_t unk00[0x98];  // 00
    TESQuest*    parentQuest;  // 98
};
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "BGSScene::parentQuest offset");

struct PackageArray3ac630
{
    TESPackage** Data() { return static_cast<TESPackage**>(data); }

    void*         data;      // 00
    std::uint64_t capacity;  // 08
    std::uint32_t size;      // 10
};
static_assert(sizeof(PackageArray3ac630) == 0x18, "PackageArray3ac630 size");

class BGSSceneAction
{
public:
    virtual ~BGSSceneAction();  // 00
    virtual void Slot01();      // 01
    virtual void Slot02();      // 02
    virtual void Slot03();      // 03
    virtual void Slot04();      // 04
    virtual void Slot05();      // 05
    virtual void Slot06();      // 06
    virtual void Slot07();      // 07

    std::uint32_t actorID;     // 08
    std::uint16_t startPhase;  // 0C
    std::uint16_t endPhase;    // 0E
    std::uint32_t flags;       // 10
    std::uint32_t unk14;       // 14
    std::uint32_t index;       // 18
    std::uint32_t unk1C;       // 1C
};
static_assert(sizeof(BGSSceneAction) == 0x20, "BGSSceneAction size");

class BGSSceneActionPackage : public BGSSceneAction
{
public:
    virtual bool IsRunningPackage(BGSScene* a_scene, TESPackage* a_package, TESObjectREFR* a_ref);  // compared: 0x3ac630  // 08

    std::uint32_t      currentPackageIndex;  // 20
    std::uint32_t      unk24;                // 24
    PackageArray3ac630 packages;             // 28
};
static_assert(offsetof(BGSSceneActionPackage, packages) == 0x28, "BGSSceneActionPackage::packages offset");
static_assert(sizeof(BGSSceneActionPackage) == 0x40, "BGSSceneActionPackage size");
