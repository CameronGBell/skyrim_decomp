// Source exposure: mixed (CrashLogger PDB names, community declarations, the pinned image, sibling comparisons and the shared Fallout 4 sibling point type).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB; the base class and the runtime types are included
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlayerDistanceCheckController: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPlayerDistanceCheckController::Update: CRASHLOGGER_PDB(59818@2026.10.24); the PDB adds the function's address in another build to the name
// DistanceCallback, IsKindOf, CastToAVObject, GetDistance, distances, lastDistance, callback, kDistanceCount, unk30, unk54: GUESS(low)
// NiAVObject, NiTransform, NiMatrix3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged gamebryo/nimain/NiAVObject.h has the whole class, but brings its own NiRTTI without the parent type
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiRTTI: declared in gamebryo/nianimation/BSSimpleScaleController.h. That header credits its members.
// PlayerCharacter: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
// OBJ_REFR::location: GUESS(low) STANDIN; the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// g_player3230778: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h, which names its own source
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// NiTimeController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nianimation/BSSimpleScaleController.h
// NiRTTI_NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); through gamebryo/nianimation/BSSimpleScaleController.h
// NiObjectNET: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/NiObjectNET.h
// TESObjectREFR::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "../../skyrim_shared/actors/PlayerCharacter_741580.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/BSSimpleScaleController.h"

struct NiMatrix3
{
    float entry[3][3];  // 00
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// The scene object, up to the transform in the world; its own virtual functions are left out.
class NiAVObject : public NiObjectNET
{
public:
    std::uint8_t unk30[0x18];  // 30
    NiTransform  local;        // 48
    NiTransform  world;        // 7C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");

// Tells whether the object is of the given type or of one derived from it.
inline bool IsKindOf(const NiObjectNET* a_object, const NiRTTI* a_type)
{
    for (const NiRTTI* type = a_object->GetRTTI(); type != nullptr; type = type->parent) {
        if (type == a_type) {
            return true;
        }
    }
    return false;
}

inline NiAVObject* CastToAVObject(NiObjectNET* a_object)
{
    if (a_object == nullptr) {
        return nullptr;
    }
    return IsKindOf(a_object, &NiRTTI_NiAVObject) ? static_cast<NiAVObject*>(a_object) : nullptr;
}

// Tells a listener when the player crosses one of two distances from the target.
class BSPlayerDistanceCheckController : public NiTimeController
{
public:
    // Called with the target, the index of the distance and whether the player came within it.
    using DistanceCallback = void (*)(NiAVObject* a_object, std::int32_t a_index, bool a_withinRange);

    static constexpr std::uint32_t kDistanceCount = 2;

    void Update(float a_time) override;              // 27; compared: 0x738120
    bool TargetIsRequiredType() const override;      // 2E

    // An index past the end gives the last distance.
    float GetDistance(std::uint32_t a_index) const
    {
        return distances[a_index > kDistanceCount - 1 ? kDistanceCount - 1 : a_index];
    }

    float            distances[kDistanceCount];  // 48
    float            lastDistance;               // 50; negative before the first update
    std::uint32_t    unk54;                      // 54
    DistanceCallback callback;                   // 58
};
static_assert(offsetof(BSPlayerDistanceCheckController, distances) == 0x48, "distances offset");
static_assert(offsetof(BSPlayerDistanceCheckController, callback) == 0x58, "callback offset");
static_assert(sizeof(BSPlayerDistanceCheckController) == 0x60, "BSPlayerDistanceCheckController size");
