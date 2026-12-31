// Source exposure: mixed (CrashLogger PDB names; through skyrim_shared/forms/TESForm.h, community headers and pinned-image analysis).
// Code origin: original reconstruction from the pinned image listing; adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FlameProjectile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// ProjectileNode7ec670, ProjectileNode7ec670::Function404e40, g_zeroPoint331c458: GUESS(low)
// FlameProjectile::sub_14073F8F0, FlameProjectile::sub_140752D40: CRASHLOGGER_PDB(59818@2026.10.24); database placeholder names
// Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once
#include <cstdint>
#include <cstddef>
#include "../forms/TESForm.h"
#include "../forms/ExtraDataList_1e1fd0.h"
// The following bases and members represent the AE object rather than allocation-size storage.
// NiRefObject, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, NiPoint3, NiTransform, OBJ_REFR, TESObjectREFR, Projectile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class NiRefObject { public: virtual ~NiRefObject(); virtual void DeleteThis(); volatile std::uint32_t refCount; };
class BSHandleRefObject : public NiRefObject { public: ~BSHandleRefObject() override; };
class BSAnimationGraphEvent;
template<class T> class BSTEventSink { public: virtual ~BSTEventSink(); virtual void ProcessEvent(); };
class IAnimationGraphManagerHolder { public: virtual ~IAnimationGraphManagerHolder(); virtual void Unk01(); };
struct NiPoint3 { float x,y,z; };
struct NiTransform { float rotate[3][3]; NiPoint3 translate; float scale; };
// The origin point.
extern const NiPoint3 g_zeroPoint331c458;
class ProjectileNode7ec670 { public: void Function404e40(const NiPoint3& a_velocity, bool a_arg2); };
struct OBJ_REFR { TESBoundObject* objectReference; NiPoint3 angle,location; };
// ExtraDataList: declared and labelled in the included skyrim_shared/forms/ExtraDataList_1e1fd0.h
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder {
public:
 virtual ~TESObjectREFR();
 // unk3B, unk6F: GUESS(low); unk3B to unk6F are placeholder virtual slots that put Get3D2 at slot 0x70
 virtual void unk3B();
 virtual void unk3C();
 virtual void unk3D();
 virtual void unk3E();
 virtual void unk3F();
 virtual void unk40();
 virtual void unk41();
 virtual void unk42();
 virtual void unk43();
 virtual void unk44();
 virtual void unk45();
 virtual void unk46();
 virtual void unk47();
 virtual void unk48();
 virtual void unk49();
 virtual void unk4A();
 virtual void unk4B();
 virtual void unk4C();
 virtual void unk4D();
 virtual void unk4E();
 virtual void unk4F();
 virtual void unk50();
 virtual void unk51();
 virtual void unk52();
 virtual void unk53();
 virtual void unk54();
 virtual void unk55();
 virtual void unk56();
 virtual void unk57();
 virtual void unk58();
 virtual void unk59();
 virtual void unk5A();
 virtual void unk5B();
 virtual void unk5C();
 virtual void unk5D();
 virtual void unk5E();
 virtual void unk5F();
 virtual void unk60();
 virtual void unk61();
 virtual void unk62();
 virtual void unk63();
 virtual void unk64();
 virtual void unk65();
 virtual void unk66();
 virtual void unk67();
 virtual void unk68();
 virtual void unk69();
 virtual void unk6A();
 virtual void unk6B();
 virtual void unk6C();
 virtual void unk6D();
 virtual void unk6E();
 virtual void unk6F();
 virtual ProjectileNode7ec670* Get3D2();  // slot 0x70
 OBJ_REFR data; void* parentCell; void* loadedData; ExtraDataList extraList;
 std::uint64_t unk90; std::uint16_t refScale; std::int8_t modelState; bool preDestroyed;
};
static_assert(sizeof(TESObjectREFR)==0xA0,"AE reference size");
struct ProjectileImpactList { void* item; void* next; };
struct ProjectileSoundHandle { std::uint32_t soundID; bool assumeSuccess; std::uint8_t state; std::uint16_t unknown6; std::uint32_t unknown8; };
class Projectile : public TESObjectREFR {
public:
 Projectile();
 void LoadGame(BGSLoadFormBuffer*); void SaveGame(BGSSaveFormBuffer*);
 ProjectileImpactList impacts;
 NiTransform transform; float unkE4; void* shapePhantom; std::uint32_t lockThread,lockCount;
 NiPoint3 velocity,linearVelocity;
 void* light; void* unk118; void* actorCause;
 std::uint32_t shooter,desiredTarget;
 ProjectileSoundHandle sound,countdown;
 std::uint32_t* unk148; void* inventoryEntry; void* explosion; void* spell;
 std::uint32_t castingSource; void* avEffect; void* queuedFiles;
 std::uint64_t unk180,unk188;
 float power,speedMult,range,livingTime,weaponDamage,transparency,explosionTimer;
 std::uint32_t unk1AC; float unk1B0,unk1B4; void* weaponSource; void* ammoSource;
 float distanceMoved; std::uint32_t unk1CC; float scale; std::uint32_t flags;
 bool unk1D8,unk1D9;
};
static_assert(sizeof(Projectile)==0x1E0,"AE projectile size");
class FlameProjectile : public Projectile {
public:
 FlameProjectile();
 ~FlameProjectile() override;
 // Slot164: GUESS(low); the number is part of the published symbol. This partial layout places the method immediately after Get3D2.
 virtual std::uint8_t Slot164() const;  // slot 0x71
 void LoadGame(BGSLoadFormBuffer*) override;
 void SaveGame(BGSSaveFormBuffer*) override;
 void sub_14073F8F0();
 void sub_140752D40();  // callee at 0x801510
 union { void* runtimeTimers; struct { std::uint32_t expirationTimer,coneAngle; } timers; };
};
static_assert(sizeof(FlameProjectile)==0x1E8,"AE flame projectile size");
void BGSLoadGameBuffer_LoadDataEndian(BGSLoadFormBuffer*,void*,std::uint32_t,std::uint32_t);
void BGSSaveGameBuffer_SaveDataEndian(BGSSaveFormBuffer*,void*,std::uint32_t,std::uint32_t,std::uint32_t);

