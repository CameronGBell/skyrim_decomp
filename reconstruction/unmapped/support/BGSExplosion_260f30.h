// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSExplosion, BGSExplosion::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSExplosionPart, BGSExplosionForm, BGSExplosionFile, BGSExplosionLink, data, flags, BGSExplosionHasFlag, beforeEnchantment, prefix, enchantment, middle, imageSpace, id, form, light, sound, distantSound, impact, placedObject, projectile, BGSExplosionGetFile, BGSExplosionRemap, BGSExplosionLookup, BGSExplosionSound, BGSExplosionCast, BGSExplosionBaseType, BGSExplosionLightType, BGSExplosionImpactType, BGSExplosionObjectType, BGSExplosionProjectileType, BGSExplosionInitImage, BGSExplosionInitEnchantment, BGSExplosionMarkReady, BGSExplosionResolve, BGSExplosionResolveSound: GUESS(low)
#pragma once

struct BGSExplosionPart
{
    unsigned char data[0x10];
};

struct BGSExplosionForm;
struct BGSExplosionFile;

union BGSExplosionLink
{
    unsigned id;
    BGSExplosionForm* form;
};

class BGSExplosion
{
public:
    void InitItemImpl();

    unsigned char prefix[0x10];
    unsigned flags;
    unsigned char beforeEnchantment[0x54];
    BGSExplosionPart enchantment;
    unsigned char middle[0x10];
    BGSExplosionPart imageSpace;
    BGSExplosionLink light;
    BGSExplosionLink sound;
    BGSExplosionLink distantSound;
    BGSExplosionLink impact;
    BGSExplosionLink placedObject;
    BGSExplosionLink projectile;
};

extern "C" {
BGSExplosionFile* BGSExplosionGetFile(BGSExplosion*, int);
void BGSExplosionRemap(unsigned&, BGSExplosionFile*);
BGSExplosionForm* BGSExplosionLookup(unsigned);
BGSExplosionForm* BGSExplosionSound(unsigned);
BGSExplosionForm* BGSExplosionCast(BGSExplosionForm*, int, const void*, const void*, int);
extern const char BGSExplosionBaseType[];
extern const char BGSExplosionLightType[];
extern const char BGSExplosionImpactType[];
extern const char BGSExplosionObjectType[];
extern const char BGSExplosionProjectileType[];
void BGSExplosionInitImage(BGSExplosionPart*, BGSExplosion*);
void BGSExplosionInitEnchantment(BGSExplosionPart*, BGSExplosion*);
void BGSExplosionMarkReady(BGSExplosion*, bool);
}
