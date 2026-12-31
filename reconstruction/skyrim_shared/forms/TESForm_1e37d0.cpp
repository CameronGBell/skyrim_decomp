// Source exposure: mixed (community declarations, CrashLogger PDB names and sibling sources through the included bscore/ByteOrder.h, skyrim/ai/combat/TESAttackDamageForm_1df080.h, skyrim_shared/forms/BGSHazardData.h, skyrim_shared/forms/ConcreteFormFactory_264e60.h, skyrim_shared/forms/ConcreteFormFactory_27f1d0.h, skyrim_shared/forms/EffectShaderData_26ad90.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESForm_2636c0.h, skyrim_shared/forms/TESHealthForm.h, unmapped/support/ChunkReader.h, labelled there; through those the declarations of skyrim_shared/forms/ConcreteFormFactory_268480.h, skyrim_shared/forms/ConcreteFormFactory_2734d0.h and gamebryo/nimain/NiPoint3_edbd10.h; skyrim_shared/extradata/ExtraActivateRef_182e10.h, whose copy helper is declared again; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; the copy helper is of the same kind as CopyBytes of skyrim_shared/extradata/ExtraActivateRef_182e10.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e37d0 TESForm::LoadData
// CI hash: 0x1e37d0 ?LoadData@TESForm@@QEAAXPEAVTESFile@@PEAXG@Z
// Adapted bodies: none
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00aa0000_od_ob1_variant.cpp:8368 resembles CopyBytes (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:48139 resembles CopyBytes (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// The name LoadData and those of its parameters and locals are guesses; the labels are in the header of this unit.
#include "TESForm_1e37d0.h"

// Reads the current part of a file: first the data of the record, value by value for five kinds of forms and as one block for all others, then what is left
// for the form's components: value, health, weight and attack damage.
// guess: the five kinds are read apart because their data holds other forms, for each of which a file has a number in place of the pointer.
void TESForm::LoadData(TESFile* a_file, void* a_data, std::uint16_t a_size)
{
    const std::uint16_t chunkSize = static_cast<std::uint16_t>(a_file->GetChunkSize());
    std::uint32_t offset = a_size;
    std::uint8_t* const buffer = static_cast<std::uint8_t*>(_alloca(chunkSize));
    a_file->ReadData(buffer, chunkSize);
    switch (FormTypeNumber(*this)) {
    case kEffectShaderForm: {
        EffectShaderData* const data = static_cast<EffectShaderData*>(a_data);
        offset = kEffectShaderFileSize;
        ChunkReader reader(buffer, chunkSize < offset ? chunkSize : offset);
        reader.ReadPadded(data->unk00);
        reader.Read(data->membraneShaderSourceBlendMode);
        reader.Read(data->membraneShaderBlendOperation);
        reader.Read(data->membraneShaderZTestFunction);
        reader.Read(data->fillTextureEffectColorKey1);
        reader.Read(data->fillTextureEffectAlphaFadeInTime);
        reader.Read(data->fillTextureEffectFullAlphaTime);
        reader.Read(data->fillTextureEffectAlphaFadeOutTime);
        reader.Read(data->fillTextureEffectPersistentAlphaRatio);
        reader.Read(data->fillTextureEffectAlphaPulseAmplitude);
        reader.Read(data->fillTextureEffectAlphaPulseFrequency);
        reader.Read(data->fillTextureEffectTextureAnimationSpeedU);
        reader.Read(data->fillTextureEffectTextureAnimationSpeedV);
        reader.Read(data->edgeEffectFallOff);
        reader.Read(data->edgeEffectColor);
        reader.Read(data->edgeEffectAlphaFadeInTime);
        reader.Read(data->edgeEffectFullAlphaTime);
        reader.Read(data->edgeEffectAlphaFadeOutTime);
        reader.Read(data->edgeEffectPersistentAlphaRatio);
        reader.Read(data->edgeEffectAlphaPulseAmplitude);
        reader.Read(data->edgeEffectAlphaPulseFrequency);
        reader.Read(data->fillTextureEffectFullAlphaRatio);
        reader.Read(data->edgeEffectFullAlphaRatio);
        reader.Read(data->membraneShaderDestBlendMode);
        reader.Read(data->particleShaderSourceBlendMode);
        reader.Read(data->particleShaderBlendOperation);
        reader.Read(data->particleShaderZTestOperation);
        reader.Read(data->particleShaderDestBlendMode);
        reader.Read(data->particleShaderParticleBirthRampUpTime);
        reader.Read(data->particleShaderFullParticleBirthTime);
        reader.Read(data->particleShaderParticleBirthRampDownTime);
        reader.Read(data->particleShaderFullParticleBirthRatio);
        reader.Read(data->particleShaderPersistantParticleCount);
        reader.Read(data->particleShaderParticleLifetime);
        reader.Read(data->particleShaderParticleLifetimeVariance);
        reader.Read(data->particleShaderInitialSpeedAlongNormal);
        reader.Read(data->particleShaderAccelerationAlongNormal);
        reader.ReadPoint(data->particleShaderInitialVelocity);
        reader.ReadPoint(data->particleShaderAcceleration);
        reader.Read(data->particleShaderScaleKey1);
        reader.Read(data->particleShaderScaleKey2);
        reader.Read(data->particleShaderScaleKey1Time);
        reader.Read(data->particleShaderScaleKey2Time);
        reader.Read(data->colorKey1);
        reader.Read(data->colorKey2);
        reader.Read(data->colorKey3);
        reader.Read(data->colorKey1ColorAlpha);
        reader.Read(data->colorKey2ColorAlpha);
        reader.Read(data->colorKey3ColorAlpha);
        reader.Read(data->colorKey1ColorKeyTime);
        reader.Read(data->colorKey2ColorKeyTime);
        reader.Read(data->colorKey3ColorKeyTime);
        reader.Read(data->particleShaderInitialSpeedAlongNormalVariance);
        reader.Read(data->particleShaderInitialRotation);
        reader.Read(data->particleShaderInitialRotationVariance);
        reader.Read(data->particleShaderRotationSpeed);
        reader.Read(data->particleShaderRotationSpeedVariance);
        reader.ReadForm(data->addonModels);
        reader.Read(data->holesStartTime);
        reader.Read(data->holesEndTime);
        reader.Read(data->holesStartVal);
        reader.Read(data->holesEndVal);
        reader.Read(data->edgeWidthAlphaUnits);
        reader.Read(data->edgeColor);
        reader.Read(data->explosionWindSpeed);
        reader.Read(data->textureCountU);
        reader.Read(data->textureCountV);
        reader.Read(data->addonModelsFadeInTime);
        reader.Read(data->addonModelsFadeOutTime);
        reader.Read(data->addonModelsScaleStart);
        reader.Read(data->addonModelsScaleEnd);
        reader.Read(data->addonModelsScaleInTime);
        reader.Read(data->addonModelsScaleOutTime);
        reader.ReadForm(data->ambientSound);
        reader.Read(data->fillTextureEffectColorKey2);
        reader.Read(data->fillTextureEffectColorKey3);
        reader.ReadNumbers(data->fillTextureEffectColorKeyScales, 3);
        reader.ReadNumbers(data->fillTextureEffectColorKeyTimes, 3);
        reader.Read(data->colorScale);
        reader.Read(data->birthPositionOffset);
        reader.Read(data->birthPositionOffsetVariance);
        reader.Read(data->particleShaderAnimatedStartFrame);
        reader.Read(data->particleShaderAnimatedStartFrameVariance);
        reader.Read(data->particleShaderAnimatedEndFrame);
        reader.Read(data->particleShaderAnimatedLoopStartFrame);
        reader.Read(data->particleShaderAnimatedLoopStartVariance);
        reader.Read(data->particleShaderAnimatedFrameCount);
        reader.Read(data->particleShaderAnimatedFrameCountVariance);
        reader.Read(data->flags);
        reader.Read(data->fillTextureEffectTextureScaleU);
        reader.Read(data->fillTextureEffectTextureScaleV);
        reader.ReadPadded(data->sceneGraphEmitDepthLimit);
        break;
    }
    case kHazardForm: {
        BGSHazardData* const data = static_cast<BGSHazardData*>(a_data);
        offset = kHazardFileSize;
        ChunkReader reader(buffer, chunkSize < offset ? chunkSize : offset);
        reader.Read(data->limit);
        reader.Read(data->radius);
        reader.Read(data->lifetime);
        reader.Read(data->imageSpaceRadius);
        reader.Read(data->targetInterval);
        reader.Read(data->flags);
        reader.ReadForm(data->spell);
        reader.ReadForm(data->light);
        reader.ReadForm(data->impactDataSet);
        reader.ReadForm(data->sound);
        break;
    }
    case kProjectileForm: {
        BGSProjectileData* const data = static_cast<BGSProjectileData*>(a_data);
        offset = kProjectileFileSize;
        ChunkReader reader(buffer, chunkSize < offset ? chunkSize : offset);
        reader.Read(data->flagsAndType);
        reader.Read(data->gravity);
        reader.Read(data->speed);
        reader.Read(data->range);
        reader.ReadForm(data->light);
        reader.ReadForm(data->muzzleFlashLight);
        reader.Read(data->tracerChance);
        reader.Read(data->explosionProximity);
        reader.Read(data->explosionTimer);
        reader.ReadForm(data->explosionType);
        reader.ReadForm(data->activeSoundLoop);
        reader.Read(data->muzzleFlashDuration);
        reader.Read(data->fadeOutTime);
        reader.Read(data->force);
        reader.ReadForm(data->countdownSound);
        reader.ReadForm(data->deactivateSound);
        reader.ReadForm(data->defaultWeaponSource);
        reader.Read(data->coneSpread);
        reader.Read(data->collisionRadius);
        reader.Read(data->lifetime);
        reader.Read(data->relaunchInterval);
        reader.ReadForm(data->decalData);
        reader.ReadForm(data->collisionLayer);
        break;
    }
    case kAmmoForm: {
        AMMO_DATA* const data = static_cast<AMMO_DATA*>(a_data);
        offset = kAmmoFileSize;
        ChunkReader reader(buffer, chunkSize < offset ? chunkSize : offset);
        reader.ReadForm(data->projectile);
        reader.ReadPadded(data->flags);
        reader.Read(data->damage);
        break;
    }
    case kBookForm: {
        OBJ_BOOK* const data = static_cast<OBJ_BOOK*>(a_data);
        offset = kBookFileSize;
        ChunkReader reader(buffer, chunkSize < offset ? chunkSize : offset);
        reader.ReadPadded(data->flags);
        reader.ReadForm(data->teaches.spell);
        break;
    }
    default:
        std::memcpy(a_data, buffer, chunkSize < a_size ? chunkSize : a_size);
        break;
    }

    TESValueForm* const valueForm = dynamic_cast<TESValueForm*>(this);
    TESHealthForm* const healthForm = dynamic_cast<TESHealthForm*>(this);
    TESWeightForm* const weightForm = dynamic_cast<TESWeightForm*>(this);
    TESAttackDamageForm* const damageForm = dynamic_cast<TESAttackDamageForm*>(this);
    // NOTE: original quirk: in files of an older version the values after the data of ammunition start four bytes earlier,
    // at the bytes that were read above as its damage, and the damage keeps what was read there.
    if (a_file->formVersion < kSeparateHealthVersion && FormTypeNumber(*this) == kAmmoForm) {
        offset -= sizeof(float);
    }

    std::uint32_t number;
    if (valueForm && offset < chunkSize) {
        CopyBytes(&number, buffer + offset, sizeof(number));
        offset += sizeof(number);
        OrderValue(*a_file, number);
        valueForm->sub_1401A1590(number);
    }
    if (offset < chunkSize) {
        if (healthForm) {
            CopyBytes(&number, buffer + offset, sizeof(number));
            offset += sizeof(number);
            OrderValue(*a_file, number);
            healthForm->member = number;
        }
        else if (a_file->formVersion < kSeparateHealthVersion &&
                 (FormTypeNumber(*this) == kWeaponForm || FormTypeNumber(*this) == kArmorForm)) {
            offset += sizeof(number);  // guess: older weapons and armor had their health here
        }
    }
    if (weightForm && offset < chunkSize) {
        float weight = LoadFloat(buffer + offset);
        offset += sizeof(weight);
        OrderValue(*a_file, weight);
        weightForm->weight = weight;
    }
    if (damageForm && offset < chunkSize) {
        std::uint16_t damage;
        CopyBytes(&damage, buffer + offset, sizeof(damage));
        OrderValue(*a_file, damage);
        damageForm->Function1df190(damage);
    }
}
