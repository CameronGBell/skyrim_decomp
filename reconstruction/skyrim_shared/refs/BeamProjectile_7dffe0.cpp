// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; FNV and F3 sibling bodies only as resemblances the origin check found after drafting, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7dffe0 BeamProjectile::UpdateImpl
// Adapted bodies: none known. The origin check reports NiPoint3::operator+= as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:58 (MIT) and momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 (CC0-1.0), and NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_f_f4.cpp:150 resembles IsBitSet (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "BeamProjectile_7dffe0.h"

namespace
{
    // True when bit a_index of the word is set.
    bool IsBitSet(std::uint32_t a_word, std::uint32_t a_index)
    {
        return ((a_word >> a_index) & 1) != 0;
    }

    // The reference as a character, or null when it is another kind of reference.
    Character* AsCharacter(TESObjectREFR* a_object)
    {
        return a_object->formType == TESForm::kCharacterFormType ? static_cast<Character*>(a_object) : nullptr;
    }
}

// Per-frame update of a beam. A concentration beam starts fading once it has lived twice its relaunch
// interval. While the 3D is loaded, the beam is placed at its origin (its own position, the fire node or
// the shooter) and turned along the aim: a character shooter's heading and pitch, or the beam's base
// rotation times the aim rotation. A beam the player shoots while not seen in third person is moved by the
// camera offset. A beam whose living time passes 5 is killed.
void BeamProjectile::UpdateImpl(float)
{
    if (IsBitSet(formFlags, kDeletedBit)) {
        return;
    }

    if (spell && spell->GetCastingType() == MagicSystem::CastingType::kConcentration) {
        if (GetLivingTime() > GetProjectileBase()->data.relaunchInterval * 2.0f) {
            flags |= kFading;
        } else {
            flags &= ~kFading;
        }
    }

    const ObjectRefHandle    shooterHandle(shooter);
    const ObjectRefHandlePtr shooterRef(shooterHandle);
    NiAVObject* const        root = Get3D2();
    if (root) {
        NiNode* const        fireNode = GetFireNode();
        TESObjectREFR* const shooterObject = shooterRef.get();

        const NiPoint3* source;
        if (IsBitSet(flags, kUseOriginBit)) {
            source = &data.location;
        } else if (fireNode) {
            source = &fireNode->world.translate;
        } else {
            source = shooterObject ? &shooterObject->data.location : &g_zeroPoint331c458;
        }
        NiPoint3 origin = *source;

        NiMatrix3 aim = g_identityMatrix20ced98;
        Function8018c0(aim, fireNode);

        Character* const character = shooterObject ? AsCharacter(shooterObject) : nullptr;
        if (character && !IsBitSet(flags, kUseOriginBit)) {
            TESRace* const race = character->race;
            if ((race && race->HasRaceFlag(RACE_DATA::kSpellsAlignWithMagicNode) && fireNode) ||
                ShouldUseDesiredTarget()) {
                SetAngleFromRotationMatrix(aim);
            } else {
                TurnToHeading(character->GetHeading());
                ClampAndSetRotationX(character->GetPitch());
            }
            NiMatrix3 facing;
            facing.BuildFromAnglesZYX(data.angle.z, 0.0f, data.angle.x);
            root->local.rotate = facing;
        } else {
            root->local.rotate = unkB0.rotate * aim;
            SetAngleFromRotationMatrix(unkB0.rotate * aim);
        }

        if (character == g_player31df300 && !PlayerCharacter::singleton->Is3rdPersonVisible()) {
            origin += g_playerCamera31a5478->Function8fc120();
        }
        root->local.translate = origin;
        SetPosition(origin);
    }

    if (GetLivingTime() > 5.0f) {
        Kill();
    }
}
