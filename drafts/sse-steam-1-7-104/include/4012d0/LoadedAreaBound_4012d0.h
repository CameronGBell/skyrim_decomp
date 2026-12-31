// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names and layout; project units named below).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none known.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadedAreaBound, LoadedAreaBound::cachedCell, NiRefObject: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL, bhkWorld, bhkRefObject, bhkSerializable, bhkRefObject::referencedObject, bhkSerializable::GetWorld1, bhkSerializable::GetWorld2, hkpWorld, ahkpWorld, hkpPhantom, hkpAabbPhantom, hkpAabbPhantom::aabb, hkAabb, hkAabb::min, hkAabb::max, hkVector4, hkVector4::quad: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorld::activeSimulationIslands, hkpWorld::inactiveSimulationIslands, hkpWorld::phantoms, hkArray, NiRefObject::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::GetbhkWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); compared at 0x2be9b0 by the merged units that call it
// bhkWorld::Function104fca0, bhkWorld::Function104fcc0, bhkWorld::Function104fce0, bhkWorld::Function104fd00: GUESS(low); the names the merged bshavok/Unlock104fca0.h and its siblings give these entries
// LoadedAreaBound::UpdateBounds, LoadedAreaBound::phantoms, LoadedAreaBound::Function401b10, LoadedAreaBound::Function4014b0, bhkAabbPhantom, bhkWorldLockGuard, bhkWorldLockGuard::world, bhkWorldLockGuard::type, LockType, kRead, kWrite, g_quadZero19ba670: GUESS(low)
// hkpWorld::userData, hkpWorld::unk000, hkpWorld::unk060, hkpWorld::unk1A8, bhkRefObject::unk08, NiRefObject::unk0C, LoadedAreaBound::unk48, kRealMax, kZero: GUESS(low)
// a_object, a_type, a_bounds, a_phantoms, a_islands, i, phantom, havokPhantom, min, max, boundsMin, boundsMax, bounds, world, havokWorld, owner, lock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

struct hkVector4
{
    __m128 quad;
};

struct hkAabb
{
    hkVector4 min;
    hkVector4 max;
};

template <class T>
struct hkArray
{
    T* data;
    std::int32_t size;
    std::int32_t capacityAndFlags;
};

class hkpPhantom;
class hkpSimulationIsland;
class bhkWorld;

class hkpWorld
{
public:
    std::uint8_t unk000[0x40];
    // 040
    hkArray<hkpSimulationIsland*> activeSimulationIslands;
    hkArray<hkpSimulationIsland*> inactiveSimulationIslands;
    std::uint8_t unk060[0x138];
    // 198
    hkArray<hkpPhantom*> phantoms;
    std::uint8_t unk1A8[0x288];
    // 430
    bhkWorld* userData;
};
static_assert(offsetof(hkpWorld, phantoms) == 0x198, "the phantoms sit at 0x198");
static_assert(offsetof(hkpWorld, userData) == 0x430, "the owning world sits at 0x430");

class ahkpWorld : public hkpWorld
{
};

class hkpAabbPhantom
{
public:
    std::uint8_t unk000[0xF0];
    // F0
    hkAabb aabb;
};

class bhkRefObject
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E();
    virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D();
    virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22();
    virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26();

    std::uint64_t unk08;
    // 10
    void* referencedObject;
};

class bhkSerializable : public bhkRefObject
{
public:
    virtual hkpWorld* GetWorld1();  // 27
    virtual ahkpWorld* GetWorld2();  // 28
};

// The zero vector of Havok's vector constants.
extern const hkVector4 g_quadZero19ba670;

class bhkAabbPhantom : public bhkSerializable
{
public:
    hkpAabbPhantom* GetPhantom() const { return static_cast<hkpAabbPhantom*>(referencedObject); }
};

class bhkWorld : public bhkSerializable
{
public:
    void Function104fca0();  // callee at 0x104fca0, takes the world lock for reading
    void Function104fcc0();  // callee at 0x104fcc0, gives it back
    void Function104fce0();  // callee at 0x104fce0, takes the world lock for writing
    void Function104fd00();  // callee at 0x104fd00, gives it back
};

// Holds the lock of the world that owns a Havok world, when there is one, for a scope.
class bhkWorldLockGuard
{
public:
    enum class LockType : std::uint32_t
    {
        kRead = 0,
        kWrite = 1
    };

    // Locks the world of a_object, if it is in one.
    bhkWorldLockGuard(bhkSerializable* a_object, LockType a_type)
    {
        type = a_type;
        world = a_object ? a_object->GetWorld2() : nullptr;
        if (world && world->userData) {
            if (type == LockType::kWrite) {
                world->userData->Function104fce0();
            } else {
                world->userData->Function104fca0();
            }
        }
    }

    ~bhkWorldLockGuard()
    {
        if (world && world->userData) {
            if (type == LockType::kWrite) {
                world->userData->Function104fd00();
            } else {
                world->userData->Function104fcc0();
            }
        }
    }

private:
    ahkpWorld* world;
    LockType type;
};

class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0
};

class NiRefObject
{
public:
    virtual ~NiRefObject();

    // 08
    std::uint32_t _refCount;
    std::uint32_t unk0C;
};

class LoadedAreaBound : public NiRefObject
{
public:
    void UpdateBounds();

    void Function401b10(const hkAabb& a_bounds, hkArray<hkpPhantom*>* a_phantoms, hkpWorld* a_world);  // callee at 0x401b10
    void Function4014b0(const hkAabb& a_bounds, hkArray<hkpSimulationIsland*>* a_islands);  // callee at 0x4014b0

    // 10
    bhkAabbPhantom* phantoms[6];
    // 40
    TESObjectCELL* cachedCell;
    std::uint8_t unk48[0x58];
};
static_assert(offsetof(LoadedAreaBound, cachedCell) == 0x40, "the cell sits at 0x40");
static_assert(0xA0 == sizeof(LoadedAreaBound), "the bound takes 0xA0 bytes");
