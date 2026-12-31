// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; names and bodies of the public Fallout 4 sibling, through the included headers and in Unitize and Cross; sibling files named by the origin check, not opened; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Adapted bodies: NiRefObject::NiRefObject, NiRefObject::IncRefCount and NiRefObject::DecRefCount, as in skyrim/ai/combat/CombatMagicCaster_833410.h; RandomFloat and CurrentController, from skyrim/ai/combat/CombatPath.h; CombatActorLock, NiPointer::operator= and NiPointer::~NiPointer, run through skyrim/ai/combat/CombatActorRef.h; Setting::GetFloat, through skyrim/ai/combat/Setting.h (CommonLibSSE-NG, MIT); the NiPoint3 constructors, operator-, operator* and SqrLength, through gamebryo/nimain/NiPoint3_2dfa60.h (CommonLibSSE-NG, MIT); Unitize, shaped as NiPoint3::Unitize in gamebryo/nimain/NiPoint3_f23b90.h, and Cross, shaped as NiPoint3::Cross in gamebryo/nimain/NiPoint3_f274e0.h, both after momusdigital/f4_decomp@ac7151ed (CC0-1.0); Add, from skyrim_shared/pathfinding/FreeFunction_504230.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_a_f2.cpp:8 (NiPoint3::Cross, by way of gamebryo/nimain/NiPoint3_f274e0.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_0_f2.cpp:155 (NiPoint3::Unitize, by way of gamebryo/nimain/NiPoint3_f23b90.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_b_f2.cpp:7 (NiPoint3::Unitize, by way of gamebryo/nimain/NiPoint3_f23b90.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140950000_9_f5_mnipoint3.cpp:39 resembles Unitize (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2_2.cpp:997 resembles Cross (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410e0b20.cpp:359 resembles Cross (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/niboxbv.cpp:1190 resembles Add (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nicollision/niboxbv.cpp:937 resembles Add (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410b4a90.cpp:54 resembles Add (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/distantlodshaderproperty.cpp:754 resembles NiRefObject::NiRefObject (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshaderproperty.cpp:1124 resembles NiRefObject::NiRefObject (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b5cbe0.cpp:35 resembles NiRefObject::NiRefObject (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_ob1_variant.cpp:133 resembles NiRefObject::IncRefCount (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 resembles NiRefObject::DecRefCount (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:29 resembles NiRefObject::DecRefCount (found by the origin check; not opened; nothing was adapted from it; MIT)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x8a9550 CombatBehaviorDiveBomb::Enter
// CI hash: 0x8a9550 ?Enter@CombatBehaviorDiveBomb@@QEAAXXZ
#include "CombatBehaviorDiveBomb_8a9550.h"

// Flies at a point beside where the target will be, at a speed that follows the dive.
void CombatBehaviorDiveBomb::Enter()
{
    const CombatActorLock attacker(CurrentController()->GetAttackerRef());
    const CombatActorLock target(CurrentController()->GetTargetRef());
    NiPoint3 predicted(0.0f, 0.0f, 0.0f);
    CombatUtilities::CalculateAnticipatedLocation(target.actor, fCombatAnticipateTime.GetFloat(), predicted);
    NiPoint3 direction = attacker.actor->position - predicted;
    Unitize(direction);
    const NiPoint3 side = Cross(direction, g_unitZ20ced68);
    const float    distance = CurrentController()->inventory->optimalMinRange;
    const float    spread = distance * fCombatDiveBombOffsetPercent.GetFloat();
    Add(predicted, side * RandomFloat(-spread, spread));
    path = CombatPathUtilities::CreatePath(attacker.actor, predicted, distance - spread, 3);
    path->SetSpeedController(new DiveBombSpeedController(CurrentController()->targetHandle));
    path->Start();
}
