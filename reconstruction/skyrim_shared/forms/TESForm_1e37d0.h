// Source exposure: mixed (community declarations, CrashLogger PDB names and sibling sources through the included bscore/ByteOrder.h, skyrim/ai/combat/TESAttackDamageForm_1df080.h, skyrim_shared/forms/BGSHazardData.h, skyrim_shared/forms/ConcreteFormFactory_264e60.h, skyrim_shared/forms/ConcreteFormFactory_27f1d0.h, skyrim_shared/forms/EffectShaderData_26ad90.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESForm_2636c0.h, skyrim_shared/forms/TESHealthForm.h, unmapped/support/ChunkReader.h, labelled there; through those the declarations of skyrim_shared/forms/ConcreteFormFactory_268480.h, skyrim_shared/forms/ConcreteFormFactory_2734d0.h and gamebryo/nimain/NiPoint3_edbd10.h; skyrim_shared/extradata/ExtraActivateRef_182e10.h, whose copy helper is declared again; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; the copy helper is of the same kind as CopyBytes of skyrim_shared/extradata/ExtraActivateRef_182e10.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00aa0000_od_ob1_variant.cpp:8368 resembles CopyBytes (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:48139 resembles CopyBytes (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// fillTextureEffectColorKeyScales, fillTextureEffectColorKeyTimes, ByteOrder, Swap, ChunkReader, NiPoint3, Read, ReadByte, ReadForm, ReadNumbers, ReadPadded, ReadPoint, Function1df190, TESAttackDamageForm, TESValueForm, TESWeightForm, member, TESHealthForm, formType, formVersion, GetChunkSize, isBigEndian, ReadData, TESFile, BGSHazardData, flags, imageSpaceRadius, impactDataSet, lifetime, light, limit, radius, sound, spell, targetInterval, activeSoundLoop, BGSProjectileData, collisionLayer, collisionRadius, coneSpread, countdownSound, deactivateSound, decalData, defaultWeaponSource, explosionProximity, explosionTimer, explosionType, fadeOutTime, flagsAndType, force, gravity, muzzleFlashDuration, muzzleFlashLight, range, relaunchInterval, speed, tracerChance, OBJ_BOOK, teaches, AMMO_DATA, projectile, addonModels, addonModelsFadeInTime, addonModelsFadeOutTime, addonModelsScaleEnd, addonModelsScaleInTime, addonModelsScaleOutTime, addonModelsScaleStart, ambientSound, birthPositionOffset, birthPositionOffsetVariance, colorKey1, colorKey1ColorAlpha, colorKey1ColorKeyTime, colorKey2, colorKey2ColorAlpha, colorKey2ColorKeyTime, colorKey3, colorKey3ColorAlpha, colorKey3ColorKeyTime, colorScale, edgeColor, edgeEffectAlphaFadeInTime, edgeEffectAlphaFadeOutTime, edgeEffectAlphaPulseAmplitude, edgeEffectAlphaPulseFrequency, edgeEffectColor, edgeEffectFallOff, edgeEffectFullAlphaRatio, edgeEffectFullAlphaTime, edgeEffectPersistentAlphaRatio, edgeWidthAlphaUnits, EffectShaderData, explosionWindSpeed, fillTextureEffectAlphaFadeInTime, fillTextureEffectAlphaFadeOutTime, fillTextureEffectAlphaPulseAmplitude, fillTextureEffectAlphaPulseFrequency, fillTextureEffectColorKey1, fillTextureEffectColorKey2, fillTextureEffectColorKey3, fillTextureEffectColorKeyScaleTimeColorKey1Scale, fillTextureEffectColorKeyScaleTimeColorKey1Time, fillTextureEffectFullAlphaRatio, fillTextureEffectFullAlphaTime, fillTextureEffectPersistentAlphaRatio, fillTextureEffectTextureAnimationSpeedU, fillTextureEffectTextureAnimationSpeedV, fillTextureEffectTextureScaleU, fillTextureEffectTextureScaleV, holesEndTime, holesEndVal, holesStartTime, holesStartVal, membraneShaderBlendOperation, membraneShaderDestBlendMode, membraneShaderSourceBlendMode, membraneShaderZTestFunction, particleShaderAcceleration, particleShaderAccelerationAlongNormal, particleShaderAnimatedEndFrame, particleShaderAnimatedFrameCount, particleShaderAnimatedFrameCountVariance, particleShaderAnimatedLoopStartFrame, particleShaderAnimatedLoopStartVariance, particleShaderAnimatedStartFrame, particleShaderAnimatedStartFrameVariance, particleShaderBlendOperation, particleShaderDestBlendMode, particleShaderFullParticleBirthRatio, particleShaderFullParticleBirthTime, particleShaderInitialRotation, particleShaderInitialRotationVariance, particleShaderInitialSpeedAlongNormal, particleShaderInitialSpeedAlongNormalVariance, particleShaderInitialVelocity, particleShaderParticleBirthRampDownTime, particleShaderParticleBirthRampUpTime, particleShaderParticleLifetime, particleShaderParticleLifetimeVariance, particleShaderPersistantParticleCount, particleShaderRotationSpeed, particleShaderRotationSpeedVariance, particleShaderScaleKey1, particleShaderScaleKey1Time, particleShaderScaleKey2, particleShaderScaleKey2Time, particleShaderSourceBlendMode, particleShaderZTestOperation, sceneGraphEmitDepthLimit, textureCountU, textureCountV, unk00: from bscore/ByteOrder.h, unmapped/support/ChunkReader.h, skyrim/ai/combat/TESAttackDamageForm_1df080.h, skyrim_shared/forms/ConcreteFormFactory_2734d0.h, skyrim_shared/forms/TESHealthForm.h, skyrim_shared/forms/TESForm_2636c0.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/BGSHazardData.h, skyrim_shared/forms/ConcreteFormFactory_264e60.h, skyrim_shared/forms/ConcreteFormFactory_27f1d0.h, skyrim_shared/forms/ConcreteFormFactory_268480.h, skyrim_shared/forms/EffectShaderData_26ad90.h, labelled there
// TESForm::LoadData: GUESS(low); declared in skyrim_shared/forms/TESForm_2636c0.h, which gives it the same label
// TESValueForm::sub_1401A1590: GUESS(low) STANDIN; the merged name of the accepted function at 0x1f3610 (skyrim_shared/forms/TESValueForm_1f3610.h says where it comes from); the number in it belongs to another version of the game and is not used here
// kArmorForm, kBookForm, kWeaponForm, kAmmoForm, kProjectileForm, kHazardForm, kEffectShaderForm: GUESS(low); our names for the type numbers that the function compares
// kEffectShaderFileSize, kHazardFileSize, kProjectileFileSize, kAmmoFileSize, kBookFileSize, kSeparateHealthVersion: GUESS(low); our names for the sizes and the version that the function uses
// FormTypeNumber, CopyBytes, LoadFloat, OrderValue, a_form, a_target, a_source, a_size, a_file, a_value, a_data: GUESS(low)
// data, chunkSize, offset, buffer, reader, valueForm, healthForm, weightForm, damageForm, number, weight, damage, value: GUESS(low); locals
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "bscore/ByteOrder.h"
#include "skyrim/ai/combat/TESAttackDamageForm_1df080.h"
#include "skyrim_shared/forms/BGSHazardData.h"
#include "skyrim_shared/forms/ConcreteFormFactory_264e60.h"
#include "skyrim_shared/forms/ConcreteFormFactory_27f1d0.h"
#include "skyrim_shared/forms/EffectShaderData_26ad90.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_2636c0.h"
#include "skyrim_shared/forms/TESHealthForm.h"
#include "unmapped/support/ChunkReader.h"

// The form types that the reader below tells apart.
enum : std::uint32_t
{
    kArmorForm = 0x1A,
    kBookForm = 0x1B,
    kWeaponForm = 0x29,
    kAmmoForm = 0x2A,
    kProjectileForm = 0x32,
    kHazardForm = 0x33,
    kEffectShaderForm = 0x55
};

// The number of bytes that the data of a record takes in a file.
constexpr std::uint32_t kEffectShaderFileSize = 0x190;
constexpr std::uint32_t kHazardFileSize = 0x28;
constexpr std::uint32_t kProjectileFileSize = 0x5C;
constexpr std::uint32_t kAmmoFileSize = 0xC;
constexpr std::uint32_t kBookFileSize = 0x8;

// Records of an older version are laid out a little differently.
constexpr std::uint16_t kSeparateHealthVersion = 0x11;

// Gives the type of a form as a number.
inline std::uint32_t FormTypeNumber(const TESForm& a_form)
{
    return static_cast<std::uint32_t>(a_form.formType);
}

// Copies a block of plain data of the given size.
inline void CopyBytes(void* a_target, const void* a_source, std::size_t a_size)
{
    std::memcpy(a_target, a_source, a_size);
}

// Loads a floating-point number that may lie at any address.
inline float LoadFloat(const std::uint8_t* a_source)
{
    float value;
    CopyBytes(&value, a_source, sizeof(value));
    return value;
}

// Turns a value around when the file has the other byte order.
template <class T>
inline void OrderValue(const TESFile& a_file, T& a_value)
{
    if (a_file.isBigEndian) {
        ByteOrder::Swap(a_value);
    }
}
