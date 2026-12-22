// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSProjectile, BGSProjectile::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProjectileCast, BGSProjectileType, BGSProjectileFormType, BGSProjectileLightType, BGSProjectileExplosionType, BGSProjectileWeaponType, BGSProjectileTextureType, BGSProjectileLayerType, BGSProjectileForm, BGSProjectileLight, BGSProjectileExplosion, BGSProjectileWeapon, BGSProjectileTexture, BGSProjectileLayer, BGSProjectileSound, BGSProjectileFile, BGSProjectileRef, BGSProjectileInitComponent, BGSProjectileFileFor, BGSProjectileAdjust, BGSProjectileFind, BGSProjectileFindSound, BGSProjectileSetReady, BGSProjectileHasBit, Resolve, ResolveSound, flags, component, traits, light, flashLight, explosion, sound, countdown, disable, weapon, duration, texture, layer, id, value, unknown00, unknown14, unknown78, unknown84, unknownA0, unknownC0, unknownE8, unknownF0: GUESS(low)
#pragma once

class BGSProjectile;
class BGSProjectileFile;
class BGSProjectileSound;
template<class T>
struct BGSProjectileType;

void* BGSProjectileCast(void*, long, void*, void*, int);

class BGSProjectileForm;
extern BGSProjectileType<BGSProjectileForm> BGSProjectileFormType;
class BGSProjectileLight;
extern BGSProjectileType<BGSProjectileLight> BGSProjectileLightType;
class BGSProjectileExplosion;
extern BGSProjectileType<BGSProjectileExplosion> BGSProjectileExplosionType;
class BGSProjectileWeapon;
extern BGSProjectileType<BGSProjectileWeapon> BGSProjectileWeaponType;
class BGSProjectileTexture;
extern BGSProjectileType<BGSProjectileTexture> BGSProjectileTextureType;
class BGSProjectileLayer;
extern BGSProjectileType<BGSProjectileLayer> BGSProjectileLayerType;

void BGSProjectileInitComponent(void*, BGSProjectile*);
BGSProjectileFile* BGSProjectileFileFor(BGSProjectile*, int);
void BGSProjectileAdjust(unsigned&, BGSProjectileFile*);
BGSProjectileForm* BGSProjectileFind(unsigned);
BGSProjectileSound* BGSProjectileFindSound(unsigned);
void BGSProjectileSetReady(BGSProjectile*, bool);

// Each slot holds an ID until initialization replaces it with a typed pointer.
template<class T>
union BGSProjectileRef
{
    unsigned id;
    T* value;
};

class BGSProjectile
{
public:
    void InitItemImpl();

// Check the resolved form against the requested type before storing it.
    template<class T, BGSProjectileRef<T> BGSProjectile::* Field>
    void Resolve(BGSProjectileType<T>& target)
    {
        auto& reference = this->*Field;
        unsigned key = reference.id;
        if (key) {
            BGSProjectileAdjust(key, BGSProjectileFileFor(this, -1));
            reference.value = static_cast<T*>(BGSProjectileCast(
                BGSProjectileFind(key), 0, &BGSProjectileFormType, &target, 0));
        }
    }

// Sound IDs have a dedicated lookup.
    void ResolveSound(BGSProjectileRef<BGSProjectileSound>& reference)
    {
        unsigned key = reference.id;
        if (key) {
            BGSProjectileAdjust(key, BGSProjectileFileFor(this, -1));
            reference.value = BGSProjectileFindSound(key);
        }
    }

    unsigned char unknown00[0x10];
    unsigned flags;
    unsigned char unknown14[0x5C];
    void* component;
    unsigned char unknown78[8];
    unsigned traits;
    unsigned char unknown84[12];
    BGSProjectileRef<BGSProjectileLight> light;
    BGSProjectileRef<BGSProjectileLight> flashLight;
    unsigned char unknownA0[16];
    BGSProjectileRef<BGSProjectileExplosion> explosion;
    BGSProjectileRef<BGSProjectileSound> sound;
    unsigned char unknownC0[16];
    BGSProjectileRef<BGSProjectileSound> countdown;
    BGSProjectileRef<BGSProjectileSound> disable;
    BGSProjectileRef<BGSProjectileWeapon> weapon;
    unsigned char unknownE8[4];
    unsigned duration;
    unsigned char unknownF0[8];
    BGSProjectileRef<BGSProjectileTexture> texture;
    BGSProjectileRef<BGSProjectileLayer> layer;
};
