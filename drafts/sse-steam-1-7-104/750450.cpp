// Near miss: 45.75 alignment distance | other
// Source exposure: mixed (community declarations; the pinned image listing; accepted project units used as references).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x750450 PlayerCharacter::FinishLoadGame
// Adapted bodies: none
#include "include/750450/PlayerCharacter_750450.h"

// Finishes the player load: restores scale and world state, refreshes objectives and mounts, and updates sound and collision state.
void PlayerCharacter::FinishLoadGame(BGSLoadFormBuffer* a_buf)
{
    Character::FinishLoadGame(a_buf);

    if (TestBit(a_buf->flags40, 4)) {
        Function2E6F80(static_cast<float>(scaleWord98) * g_scale1B5BDD0);
    }

    if (Unk_6F(true)) {
        Function748D10(g_global31A5478->field28 == g_global31A5478->fieldB8);
        Function7468B0();
        if (g_global31A5478->field28 == g_global31A5478->fieldD0) {
            Function746A10(0.0f, true);
        }
    }

    NiPointer<TESObjectREFR> handledRef;
    ResolveHandle17EBE0(grabbedObject8D8, handledRef);
    if (handledRef && grabTypeB04 != 2) {
        Function752630(handledRef.get(), grabTypeB04, value8E0, false);
    }

    if (!Function6ABB10()) {
        Function748650();
    }
    Function75B2A0();

    for (BGSInstancedQuestObjective* entry = objectives590.begin(); entry != objectives590.end(); ++entry) {
        if (entry->OwningQuest()->currentId50 == entry->instanceID) {
            entry->RefreshState();
            entry->instanceID = entry->OwningQuest()->currentId50;
        }
    }

    flagsBE8 |= 0x80;
    Function776910(0.0f);
    Unk_111();

    BSTSmartPointer<LoadObject> loadObject;
    if (extra38.GetLoadObject(loadObject) && loadObject->type50 == 2 &&
        ((~flagsBEB) & 1) != loadObject->flagB0) {
        Function75E770();
    }

    currentProcessF8->Function724600(1);
    const float ratio = Function679A00(0x18);
    Function5E9B40(ratio);

    const bool flag = g_byte20B7648 && !(ratio > g_heartbeatSlowRatio_20a86c0);
    if (flag != g_byte3244A94) {
        g_byte3244A94 = flag;
        if (flag) {
            g_float20B7164 = g_float17E2820;
        }
    }

    if ((movementFlagsCC & 0xE0) == 0x40 || (movementFlagsCC & 0xE0) == 0xA0) {
        speedA28 = g_float20B7320;
    }

    if (TestBit(g_global3223E18->flags340, 6)) {
        NiPointer<Actor> mount;
        if (Function6D32C0(mount)) {
            Function6D3660(1);
            if (!mount->Function673B40()) {
                NiPointer<TESObjectREFR> ref;
                HandleNode* node = Function2F3B70();
                while (node && node->handle68 == g_invalidHandle219E55C) {
                    node = node->next48;
                }
                if (node) {
                    BSPointerHandle<TESObjectREFR> handle;
                    handle.handle = node->handle68;
                    GetSmartPointer17ED00(handle, ref);
                    if (ref) {
                        mount->Function6AC870(ref.get());
                    }
                }
            }
        }
    }

    void* world = nullptr;
    if (ownerCell60) {
        world = ownerCell60->Function2BE9B0();
    }
    SetBlendCollisionFieldVisitor visitor;
    visitor.value = world;
    Function766A90(Unk_6F(false), visitor);

    if (g_actor3230778->Function6ABB10()) {
        TESForm* const form = Function154440(0x16A);
        if (form) {
            const int result = form->Function320140(g_actor3230778->Function2F3E00());
            if (result >= 0) {
                g_byte3244A83 = 1;
            }
        }
    }
}
