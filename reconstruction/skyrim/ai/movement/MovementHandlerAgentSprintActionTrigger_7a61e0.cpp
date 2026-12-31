// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; the merged skyrim/ai/movement/MovementHandlerAgentSprintActionTrigger_7a58f0.h for the field layout; the merged bsscript/Actor_6b6cb0.h for the action classes; the merged skyrim_shared/refs/BSPointerHandleLookup.h for the lookup steps; the FNV, Fallout 3 and public Fallout 4 siblings, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:941 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 resembles NiPointer::reset (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x7a61e0 MovementHandlerAgentSprintActionTrigger::TriggerSprintAction7a61e0
// Adapted bodies: none known. The origin check reports BGSDefaultObjectManager::GetObject as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028 (MIT), BSHandleRefObject::IncRefCount as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 (CC0-1.0), BSHandleRefObject::DecRefCount as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:941 (CC0-1.0), NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 (CC0-1.0), NiPointer::operator= as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 (CC0-1.0), and NiPointer::reset as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
#include "MovementHandlerAgentSprintActionTrigger_7a61e0.h"

// The kind of action the sprint actions are run as.
constexpr std::uint32_t kSprintActionKind = 2;

// Looks up the moving actor and runs the sprint start or stop action on it; then keeps the new sprint state.
void MovementHandlerAgentSprintActionTrigger::TriggerSprintAction7a61e0(bool a_start)
{
    const DEFAULT_OBJECT actionIndex = a_start ? kActionSprintStart : kActionSprintStop;
    BGSAction* action = static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(actionIndex));
    const LookedUpActor7a61e0 actor(referenceHandle2C);
    if (actor) {
        TESActionData actionData(kSprintActionKind, actor.get(), action, nullptr);
        actionData.Process();
        unk3D = a_start;
    }
}
