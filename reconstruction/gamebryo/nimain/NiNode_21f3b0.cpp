// Source exposure: mixed (community headers; the Fallout 3 sibling; the FO4 sibling; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Cookbook: 0x21f3b0 29
// 0x21f3b0 NiNode::AttachBipedObject
// CI hash: 0x21f3b0 ?AttachBipedObject@NiNode@@QEAAXPEAV1@PEAVNiAVObject@@AEBV?$BSTSmartPointer@VBipedAnim@@@@H@Z
// ReportMissingParentNode, IsShieldSlot, GetCollisionGroup: GUESS(low)
// attachNode, isShield, firstPersonBiped, isFirstPerson, parentName, parentString, actor, reference, scale, updateData, object, scabbard, backpack, nodeName, backpackNode, inShieldSlot, inWeaponSlot, part, world, mount, group, item, shieldSlot: GUESS(low)
// Adapted bodies: none in this file; the header lists those of its inline helpers
#include "NiNode_21f3b0.h"

namespace
{
    // Asks for the editor ID of the object whose model names no parent node.
    inline void ReportMissingParentNode(const BIPOBJECT* a_object)
    {
        if (a_object && a_object->HasModel()) {
            // NOTE: original quirk: the editor ID is asked for and not used.
            TESForm* const item = a_object->item;
            if (item && !g_editorIDQueryBusy21a3788) {
                g_editorIDQueryBusy21a3788 = true;
                item->GetFormEditorID();
                g_editorIDQueryBusy21a3788 = false;
            }
        }
    }

    // Whether the slot is the one in which the actor carries the shield.
    inline bool IsShieldSlot(TESObjectREFR* a_actor, std::int32_t a_slot)
    {
        if (a_actor) {
            const std::int32_t shieldSlot = static_cast<Actor*>(a_actor)->GetShieldObjectSlot();
            if (a_slot != kNone && a_slot == shieldSlot) {
                return true;
            }
        }
        return false;
    }

    // The collision group of the mount the actor rides, or else of the actor.
    // The mount is handed back so that it stays alive for the caller.
    inline std::uint32_t GetCollisionGroup(Actor* a_actor, NiPointer<Actor>& a_mount)
    {
        return a_actor->GetMount(a_mount) ? a_mount->GetCollisionFilterInfo().GetGroup() : a_actor->GetCollisionFilterInfo().GetGroup();
    }
}

// Hangs the model of an equipped object on the node of this skeleton that the model names, moves its scabbard and
// backpack nodes to their places, and passes the collision group of the wearer on to it.
void NiNode::AttachBipedObject(NiNode* a_object, NiAVObject* a_source, const BSTSmartPointer<BipedAnim>& a_biped, std::int32_t a_slot)
{
    NiNode* attachNode = nullptr;
    bool    isShield = false;

    const BSTSmartPointer<BipedAnim>& firstPersonBiped = g_player3230778->GetBiped1(true);
    const bool                        isFirstPerson = a_biped == firstPersonBiped;

    NiExtraData* parentName = nullptr;
    if (a_source) {
        parentName = a_source->GetExtraDataByName(FixedStrings::GetSingleton()->prn);
    }
    if (!parentName) {
        parentName = a_object->GetExtraDataByName(FixedStrings::GetSingleton()->prn);
    }

    if (parentName) {
        NiStringExtraData* const parentString = CastToStringExtraData(parentName);
        if (parentString) {
            Actor* actor = nullptr;
            if (a_biped) {
                ObjectRefPointer reference(a_biped->GetActorRef());
                actor = reference ? reference->AsActor() : nullptr;
            }

            if (a_slot == kHandToHandMelee && a_biped->objects[kHandToHandMelee].item && a_biped->objects[kHandToHandMelee].item->formType == FormType::Light) {
                attachNode = LookupBoneNodeByName(this, FixedStrings::GetSingleton()->weapon, true);
            } else if (actor && a_slot != kNone && a_slot == actor->GetShieldObjectSlot() && a_biped->objects[a_slot].item &&
                       a_biped->objects[a_slot].item->formType == FormType::Weapon) {
                attachNode = LookupBoneNodeByName(this, FixedStrings::GetSingleton()->shield, true);
                a_object->SetAppCulled(!actor->IsWeaponDrawn());
                isShield = true;
            } else if (actor && a_slot == kStaff) {
                attachNode = LookupBoneNodeByName(this, FixedStrings::GetSingleton()->weapon, true);
                a_object->SetAppCulled(!actor->IsWeaponDrawn());
            } else {
                attachNode = LookupBoneNodeByName(this, parentString->value, true);
            }
        }
    } else if (a_slot != kNone && a_biped && a_biped->objects[a_slot].part) {
        ReportMissingParentNode(&a_biped->objects[a_slot]);
    }

    float scale = 1.0f;
    if (attachNode) {
        scale = attachNode->local.scale;
        a_object->AttachBSFadeNode(AsBSFadeNode(this));
        attachNode->AttachChild(a_object, true);
        if (isFirstPerson) {
            a_object->Function104cdf0(true, true);
        }

        NiUpdateData updateData(static_cast<float>(g_counterValue3275610), 0);
        a_object->UpdateDownwardPass(updateData, 0);

        {
            NiPointer<NiAVObject> object(a_object);
            g_shadowSceneNode->RemoveLightAssociations(object.get());
            g_shadowSceneNode->AttachObject(object.get());
        }

        NiPointer<NiNode> scabbard(LookupBoneNodeByName(a_object, FixedStrings::GetSingleton()->scb, true));
        if (scabbard) {
            if (!isFirstPerson && !isShield) {
                attachNode->AttachChild(scabbard.get(), true);
                attachNode->SetRigidBodyWorldFlag(true);
            } else {
                scabbard->parent->DetachChild2(scabbard.get());
            }
            a_object->CompactChildArray();
        }
    }

    NiNode* const backpack = LookupBoneNodeByName(a_object, FixedStrings::GetSingleton()->backpack, true);
    if (backpack) {
        if (this == g_player3230778->Get3D1(true)) {
            backpack->SetAppCulled(true);
        } else {
            backpack->SetScale(scale);
            NiStringExtraData* const nodeName = static_cast<NiStringExtraData*>(backpack->GetExtraDataByName(BSFixedString(g_backpackNodeKey1802f88)));
            if (nodeName) {
                NiNode* const backpackNode = LookupBoneNodeByName(this, nodeName->value, true);
                if (backpackNode) {
                    backpackNode->AttachChild(backpack, true);
                }
            }
        }
    }

    if (a_slot == kQuiver) {
        a_object->Function104cdf0(true, true);
    }

    if (!isFirstPerson) {
        bool             inShieldSlot = false;
        ObjectRefPointer reference{ ObjectRefHandle(g_invalidHandle219e55c) };
        if (a_biped) {
            BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(a_biped->GetActorRef(), reference);
            inShieldSlot = IsShieldSlot(reference.get(), a_slot);
        }

        const bool inWeaponSlot = a_slot >= kHandToHandMelee && a_slot <= kCrossbow;
        BIPED_PART part = BIPED_PART::kOther;
        if (inShieldSlot) {
            part = BIPED_PART::kShield;
        } else if (inWeaponSlot) {
            part = BIPED_PART::kWeapon;
        }
        a_object->SetCollisionBipedPart(part);
        g_taskQueue3242650->Function6684c0(a_object, 4, true);

        if (reference && reference->parentCell) {
            bhkWorld* const world = reference->parentCell->GetbhkWorld();
            if (world) {
                Actor* const        actor = reference->AsActor();
                NiPointer<Actor>    mount;
                const std::uint32_t group = actor ? GetCollisionGroup(actor, mount) : 0;
                g_taskQueue3242650->Function6683f0(a_object, world, group);
            }
        }
    }
}
