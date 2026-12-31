// Source exposure: mixed (image RTTI, CrashLogger PDB layout, community declarations and the contributor-owned pack; CrashLogger PDB names; sibling decompilations f3_decomp and fnv_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original; the listing, image RTTI, community declarations and the CrashLogger layout only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatProjectileAimController, CombatAimController, CombatAimControllerBase, CombatObject, CombatController: EXE_RTTI
// CombatAimController::mcaster, ::P, ::field_24, ::combat_control: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiPointer, NiPointer::_ptr, BSFixedString, BSFixedString::data, MagicCaster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatObject::~CombatObject, ::refCount, ::unk0C, CombatController::RemoveAimController, CombatAimController::unk30, CombatProjectileAimController::unkA8, ::unkB0, ::unkC8, NiRefObject::m_uiRefCount, NiRefObject::unknown0C: GUESS(low); the CombatObject destructor is the out-of-line one CombatTargetSelector_862c30 also calls
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "../../../gamebryo/niparticle/NiRefObject_18f470.h"

class BSFixedString
{
public:
    ~BSFixedString();  // out of line

    const char* data;  // 00
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* _ptr;  // 00
};

class CombatObject
{
public:
    virtual ~CombatObject();  // out of line

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class CombatAimControllerBase : public CombatObject
{
public:
    ~CombatAimControllerBase() override {}
};

class CombatAimController;
class MagicCaster;

class CombatController
{
public:
    void RemoveAimController(CombatAimController* a_controller);
};

class CombatAimController : public CombatAimControllerBase
{
public:
    // Detaches this aim controller from its owning combat controller, if bound.
    ~CombatAimController() override
    {
        CombatController* owner = combat_control;
        if (owner == nullptr) {
            return;
        }
        owner->RemoveAimController(this);
    }

    MagicCaster* mcaster;               // 10
    float P[3];                         // 18
    std::uint32_t field_24;             // 24
    CombatController* combat_control;   // 28
    std::uint8_t unk30[0x78];           // 30
};

class CombatProjectileAimController : public CombatAimController
{
public:
    CombatProjectileAimController();

    NiPointer<NiRefObject> unkA8;  // A8
    std::uint8_t unkB0[0x18];      // B0
    BSFixedString unkC8;           // C8
};
static_assert(sizeof(CombatProjectileAimController) == 0xD0, "CombatProjectileAimController size");
