// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404fdd60.cpp:180
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3595b0 Script::MoveToFunctionBase
// CI hash: 0x3595b0 ?MoveToFunctionBase@Script@@SAXPEAVTESObjectREFR@@0MMM@Z
// Adapted bodies: Script::MoveToFunctionBase
#include "Script_3595b0.h"

// Puts a reference beside another one, at the given distance along each axis. A dead player stays where it is.
void Script::MoveToFunctionBase(TESObjectREFR* a_moveRef, TESObjectREFR* a_targetRef, float a_x, float a_y, float a_z)
{
    if (a_moveRef == g_player3230778 && g_player3230778->IsDead(false)) {
        return;
    }
    if (!a_moveRef || !a_targetRef) {
        return;
    }

    // The container is looked up through the second handle manager, the target below through the first; both do the same.
    ObjectRefHandle containerHandle = a_moveRef->extraList.GetReferenceHandle();
    const BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> container(containerHandle);
    if (container) {
        if (InventoryChanges* const changes = container->GetInventoryChanges()) {
            changes->RemoveReference230cc0(a_moveRef, nullptr, true);
        }
    }

    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> target(a_targetRef->extraList.GetReferenceHandle());
    if (!target) {
        // A target that is in no container is held itself.
        target.NiPointer<TESObjectREFR>::operator=(a_targetRef);
    }

    TESObjectCELL* const cell = target->parentCell;
    TESWorldSpace* const worldSpace = target->GetWorldSpace();
    const NiPoint3       angle = target->data.angle;
    NiPoint3             position = target->data.location;
    position.x += a_x;
    position.y += a_y;
    position.z += a_z;

    if (a_moveRef == g_player3230778) {
        TravelTarget743e50 travel;
        travel.location = position;
        travel.angle.z = angle.z;
        travel.angle.x = angle.x;
        travel.unk40 = true;
        if (worldSpace) {
            travel.worldSpace = worldSpace;
        } else if (cell && cell->IsInteriorCell()) {
            travel.interiorCell = cell;
        }
        travel.unk38 = target->GetHandle();
        g_player3230778->Function743e50(&travel);
    } else if (Actor* const actor = a_moveRef->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_moveRef) : nullptr) {
        actor->Function677370(position, angle.z, 0.0f, cell, worldSpace, true);
    } else {
        a_moveRef->SetPosition(position);
        a_moveRef->SetRotation(angle);
        if (cell && g_tes32303b8->Function1a2200(cell, false)) {
            if (NiAVObject* const object = a_moveRef->Get3D2()) {
                object->local.translate = a_moveRef->data.location;
                NiMatrix3 rotation;
                object->local.rotate = a_moveRef->GetRotationMatrix(rotation);
                UpdateCollisionObject106b550(object, true);
                NiUpdateData data{ 0.0f, 0 };
                object->Update(data);
            }
        }
        a_moveRef->MoveRefToNewSpace(cell, worldSpace);
        if (a_moveRef->parentCell && g_tes32303b8->Function1a2200(a_moveRef->parentCell, false)) {
            a_moveRef->InitHavok();
        }
    }

    g_player3230778->Function74ad20(a_moveRef);
}
