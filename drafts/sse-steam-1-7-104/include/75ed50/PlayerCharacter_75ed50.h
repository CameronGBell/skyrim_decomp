// Source exposure: mixed (community declarations; CrashLogger PDB names; FNV and FO4 sibling names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the .cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (two declaration names from powerof3/CommonLibSSE: TESObjectREFR::GetSubmergeLevel and NiMatrix3::MakeXRotation)
// PlayerCharacter, Actor, TESObjectREFR, MagicTarget, TESObjectCELL, TESWorldSpace, NiAVObject, NiNode, NiPoint3, NiMatrix3, NiTransform, NiUpdateData, BSLight, ShadowSceneNode, AIProcess, BGSEncounterZone, BGSTerrainManager, TESImageSpace, ProcessLists, Sky, Main, BGSSaveLoadGame, BSAudioManager, BSSoundHandle, TES, ImageSpaceManager, PlayerCamera, BGSMoviePlayer, OBJ_REFR, LOADED_REF_DATA, bhkCharacterController, PlayerFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members this function uses are declared
// TESObjectREFR::Get3D2, TESObjectREFR::SetParentCell, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, LOADED_REF_DATA::relevantWaterHeight, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, NiPoint3::x, NiPoint3::y, NiPoint3::z, a_x, a_y, a_z, a_rhs, NiMatrix3::entry, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiAVObject::local, NiUpdateData::time, NiUpdateData::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetHeading, Actor::SetPosition, Actor::Update, Actor::Move, Actor::UpdateActor3DPosition, Actor::GetCharController, Actor::currentProcess, bhkCharacterController::fallStartHeight, MagicTarget::DispelEffectsWithArchetype: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::cellFlags, TESObjectCELL::kIsInteriorCell, TESObjectCELL::IsInteriorCell, TESObjectCELL::GetWaterHeight, TESObjectCELL::worldSpace, BSAudioManager::GetSingleton, Sky::GetSingleton, BSSoundHandle::IsValid, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::exteriorPosition, PlayerCharacter::firstPerson3D, PlayerCharacter::firstPersonLight, PlayerCharacter::thirdPersonLight, PlayerCharacter::playerFlags, PlayerFlags::isSprinting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; offsets read from the listing, the community SE offsets moved for this build
// TESObjectREFR::GetSubmergeLevel: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the name as the merged unit skyrim_shared/refs/TESObjectREFR_685c30.h declares it
// NiMatrix3::MakeXRotation: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the name only (the usual Gamebryo name of this fill)
// TESObjectCELL::GetEncounterZone: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectREFR::GetWorldSpace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as the merged header skyrim_shared/refs/TESObjectREFR.h declares it
// TESWorldSpace::GetWorldTerrainManager: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name only, as the merged unit bsmain/Owner7815b0.h declares it
// TESObjectCELL::GetLandHeight: SIBLING(fo4-private@1b765c70, author-permission); the name only, as a merged unit declares it
// TESObjectCELL::AttachReference, BSAudioManager::SetListenerPosition, BSAudioManager::SetListenerOrientation, ShadowSceneNode::ProcessQueuedLights, ShadowSceneNode::AddLight, TES::RemoveGrassForGrid, TES::AddGrassForGrid, Main::PostReloadInit, Actor::IsOnFlyingMount: CRASHLOGGER_PDB(59818@2026.10.24); the PDB adds an address suffix to AttachReference
// TESWorldSpace::ApplyWorldMapOffset, TESWorldSpace::HasNoLandscape, BGSMoviePlayer::IsThreadRunning, BGSMoviePlayer::StopThread, PlayerCharacter::loopSound, PlayerCharacter::loopSoundCounter, PlayerCharacter::Function755070, PlayerCharacter::Function754980, PlayerCharacter::Function6d7510: GUESS(low); as the merged units name them
// MagicTarget::Archetype: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there an alias of EffectArchetypes::ArchetypeID, declared here as a nested enumeration with the one value used
// TESObjectREFR::Get3DForPerson, SinCos15a8050, BGSSaveLoadGame::IsBusy, BGSSaveLoadGame::TestBit, BGSSaveLoadGame::flags340, MagicTarget::Archetype::kArchetype19, BSSoundHandle::unk05: GUESS(low)
// PlayerCharacter::singleton: GUESS(low) STANDIN; the player singleton pointer, declared as a static member
// PlayerCharacter::Function6a1540, PlayerCharacter::Function7468b0, Function66f690, AIProcess::Function703260, BGSEncounterZone::Function773100, BGSTerrainManager::Function5160c0, TESObjectCELL::Function2bfe20, TESObjectCELL::Function2bf340, ProcessLists::Function7861a0, Sky::Function411940, IOManager::Functionfc6be0, TES::Function1a28a0, TES::Function1a2620, TES::Function1a30a0, TES::Function1a1500, TES::Function1a8ce0, ImageSpaceManager::Function14eeaf0, PlayerCamera::Function8fb0c0: GUESS(low); placeholder names after their addresses
// g_processLists219e570, g_moviePlayer33508d0, g_tes32303b8, gBGSSaveLoadGame, g_ioManager331f570, g_shadowSceneNode20d68b0, g_imageSpaceManager33d40a0, g_playerCamera31a5478, g_frameSeconds3275608, g_updateTime219e5f0, g_zeroPoint331c458, g_listenerUp20ced68, g_defaultSoundID20cc2f0, g_defaultAssumeSuccess20cc2f4, g_defaultSoundState20cc2f8: GUESS(low)
// unk*, Slot00 to SlotA1 and the other Slot fillers: GUESS(low); padding and virtual slot fillers
// Adapted bodies: none. NiMatrix3::MakeXRotation resembles the one in powerof3/CommonLibSSE src/RE/N/NiMatrix3.cpp; that body was not opened, ours was written independently from the listing. NiPoint3::operator= has the member-wise shape found in momusdigital/f3_decomp src/f3staging/f3blk_008e0000_o2.cpp; that body was not opened either.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp (resemblance only; NiPoint3::operator= was not opened, copied or adapted)
#pragma once

#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstdint>

#include <intrin.h>

class AIProcess;
class BGSEncounterZone;
class BSLight;
class NiNode;
class ShadowSceneNode;
class TESImageSpace;
class TESObjectCELL;
class TESObjectREFR;
class TESWorldSpace;

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;
    float y;
    float z;
};
static_assert(0xC == sizeof(NiPoint3), "a point is three floats");

__m128 SinCos15a8050(float angle);

struct NiMatrix3
{
    // Fills the matrix with a rotation about the x axis.
    void MakeXRotation(float angle)
    {
        const __m128 sinCos = SinCos15a8050(angle);
        const float sine = _mm_cvtss_f32(sinCos); // the sine comes back in lane 0
        const float cosine = _mm_cvtss_f32(_mm_shuffle_ps(sinCos, sinCos, 1)); // the cosine comes back in lane 1
        entry[0][0] = 1.0f;
        entry[0][1] = 0.0f;
        entry[0][2] = 0.0f;
        entry[1][0] = 0.0f;
        entry[1][1] = cosine;
        entry[1][2] = sine;
        entry[2][0] = 0.0f;
        entry[2][1] = -sine;
        entry[2][2] = cosine;
    }

    float entry[3][3];
};
static_assert(0x24 == sizeof(NiMatrix3), "a matrix is nine floats");

struct NiTransform
{
    NiMatrix3 rotate;
    NiPoint3  translate;
    float     scale;
};
static_assert(0x34 == sizeof(NiTransform), "a transform is thirteen floats");

struct NiUpdateData
{
    float         time;
    std::uint32_t flags;
};

class NiAVObject
{
public:
    void UpdateObjectUpwards(NiUpdateData& data);

    // 00
    std::uint8_t unk00[0x48];
    // 48
    NiTransform  local;
};

class BGSEncounterZone
{
public:
    void Function773100();
};

class BGSTerrainManager
{
public:
    void Function5160c0(const NiPoint3& position, const std::uint32_t& mode);
};

class TESWorldSpace
{
public:
    void               ApplyWorldMapOffset(NiPoint3& position, bool reverse) const;
    bool               HasNoLandscape() const;
    BGSTerrainManager* GetWorldTerrainManager();
};

class TESObjectCELL
{
public:
    enum Flag : std::uint16_t
    {
        kIsInteriorCell = 1 << 0
    };

    BGSEncounterZone* GetEncounterZone() const;
    void              Function2bfe20(TESObjectREFR* ref);
    void              AttachReference(TESObjectREFR* ref, bool flag);
    bool              GetWaterHeight(const NiPoint3& position, float& height);
    bool              GetLandHeight(const NiPoint3& position, float& height);
    TESImageSpace*    Function2bf340();

    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    // 000
    std::uint8_t   unk000[0x40];
    // 040
    std::uint16_t  cellFlags;
    // 042
    std::uint8_t   unk042[0x128 - 0x42];
    // 128
    TESWorldSpace* worldSpace;
};

struct OBJ_REFR
{
    // 00
    void*    objectReference;
    // 08
    NiPoint3 angle;
    // 14
    NiPoint3 location;
};
static_assert(0x20 == sizeof(OBJ_REFR), "the reference data is 32 bytes");

struct LOADED_REF_DATA
{
    // 00
    std::uint8_t unk00[0x20];
    // 20
    float        relevantWaterHeight;
};

class bhkCharacterController
{
public:
    // 000
    std::uint8_t unk000[0x240];
    // 240
    float        fallStartHeight;
};

class TESObjectREFR
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B();
    virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
    virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B();
    virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43();
    virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B();
    virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();
    virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57();
    virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B();
    virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F();
    virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63();
    virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67();
    virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B();
    virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    // 6F
    virtual NiAVObject* Get3DForPerson(bool firstPerson) const;
    // 70
    virtual NiAVObject* Get3D2() const;
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73();
    virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77();
    virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B();
    virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F();
    virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83();
    virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87();
    virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B();
    virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F();
    virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93();
    virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97();
    // 98
    virtual void SetParentCell(TESObjectCELL* cell);
    virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B();
    virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F();
    virtual void SlotA0(); virtual void SlotA1();

    TESWorldSpace* GetWorldSpace() const;
    float          GetWaterHeight() const;
    float          GetSubmergeLevel(float height, TESObjectCELL* cell) const;

    // 08
    std::uint8_t     unk08[0x38];
    // 40
    OBJ_REFR         data;
    // 60
    TESObjectCELL*   parentCell;
    // 68
    LOADED_REF_DATA* loadedData;
    // 70
    std::uint8_t     unk70[0x30];
};
static_assert(0x60 == offsetof(TESObjectREFR, parentCell), "parentCell offset");
static_assert(0xA0 == sizeof(TESObjectREFR), "a reference is 0xA0 bytes in this build");

class MagicTarget
{
public:
    enum class Archetype : std::uint32_t
    {
        kArchetype19 = 0x19
    };

    virtual ~MagicTarget();

    void DispelEffectsWithArchetype(Archetype type, bool force);

    // 08
    std::uint64_t unk08;
};

class Actor : public TESObjectREFR, public MagicTarget
{
public:
    virtual void SlotA2(); virtual void SlotA3();
    // A4
    virtual float GetHeading(bool ignoreRaceSettings) const;
    virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8();
    // A9
    virtual void SetPosition(const NiPoint3& position, bool updateController);
    virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC();
    // AD
    virtual void Update(float delta);
    virtual void SlotAE(); virtual void SlotAF();
    virtual void SlotB0(); virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3();
    virtual void SlotB4(); virtual void SlotB5(); virtual void SlotB6(); virtual void SlotB7();
    virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA(); virtual void SlotBB();
    virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF();
    virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3();
    virtual void SlotC4(); virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7();
    // C8
    virtual bhkCharacterController* Move(float delta, const NiPoint3& velocity);
    virtual void SlotC9(); virtual void SlotCA(); virtual void SlotCB();
    virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE(); virtual void SlotCF();
    virtual void SlotD0(); virtual void SlotD1(); virtual void SlotD2(); virtual void SlotD3();
    virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7();
    virtual void SlotD8(); virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB();
    virtual void SlotDC(); virtual void SlotDD(); virtual void SlotDE(); virtual void SlotDF();
    virtual void SlotE0(); virtual void SlotE1(); virtual void SlotE2(); virtual void SlotE3();
    virtual void SlotE4(); virtual void SlotE5(); virtual void SlotE6(); virtual void SlotE7();
    virtual void SlotE8(); virtual void SlotE9(); virtual void SlotEA(); virtual void SlotEB();
    virtual void SlotEC(); virtual void SlotED(); virtual void SlotEE(); virtual void SlotEF();
    virtual void SlotF0(); virtual void SlotF1(); virtual void SlotF2(); virtual void SlotF3();
    virtual void SlotF4(); virtual void SlotF5(); virtual void SlotF6(); virtual void SlotF7();
    virtual void SlotF8(); virtual void SlotF9(); virtual void SlotFA(); virtual void SlotFB();
    virtual void SlotFC(); virtual void SlotFD(); virtual void SlotFE(); virtual void SlotFF();
    virtual void Slot100(); virtual void Slot101(); virtual void Slot102(); virtual void Slot103();
    virtual void Slot104(); virtual void Slot105(); virtual void Slot106(); virtual void Slot107();
    virtual void Slot108(); virtual void Slot109(); virtual void Slot10A(); virtual void Slot10B();
    virtual void Slot10C(); virtual void Slot10D(); virtual void Slot10E(); virtual void Slot10F();
    virtual void Slot110(); virtual void Slot111(); virtual void Slot112(); virtual void Slot113();
    virtual void Slot114(); virtual void Slot115(); virtual void Slot116(); virtual void Slot117();
    virtual void Slot118(); virtual void Slot119(); virtual void Slot11A(); virtual void Slot11B();
    virtual void Slot11C(); virtual void Slot11D(); virtual void Slot11E();
    // 11F
    virtual void UpdateActor3DPosition();

    bool                    IsOnFlyingMount();
    bhkCharacterController* GetCharController() const;

    // B0
    std::uint8_t unkB0[0x48];
    // F8
    AIProcess*   currentProcess;
    // 100
    std::uint8_t unk100[0x1B8];
};
static_assert(0xF8 == offsetof(Actor, currentProcess), "currentProcess offset");
static_assert(0x2B8 == sizeof(Actor), "an actor is 0x2B8 bytes in this build");

class AIProcess
{
public:
    void Function703260();
};

struct BSSoundHandle
{
    bool IsValid() const;

    // 00
    std::uint32_t soundID;
    // 04
    bool          assumeSuccess;
    // 05
    std::uint8_t  unk05[0x3];
    // 08
    std::uint32_t state;
};
static_assert(0xC == sizeof(BSSoundHandle), "a sound handle is twelve bytes");

struct PlayerFlags
{
    // 0
    std::uint8_t unk0[0x5];
    // 5
    bool         isSprinting : 1;
    bool         unk5_1 : 7;
    // 6
    std::uint8_t unk6[0x2];
};
static_assert(0x8 == sizeof(PlayerFlags), "the player flags are eight bytes");

class ShadowSceneNode
{
public:
    void ProcessQueuedLights(bool force);
    void AddLight(BSLight* light);
};

class PlayerCharacter;

class ProcessLists
{
public:
    void Function7861a0();
};

class BGSMoviePlayer
{
public:
    bool IsThreadRunning();
    void StopThread();
};

class Sky
{
public:
    static Sky* GetSingleton();

    void Function411940(bool set);
};

class Main
{
public:
    static void PostReloadInit();
};

class BGSSaveLoadGame
{
public:
    // Tests bit 1 of the flag word: a save or load is under way.
    bool IsBusy() const { return TestBit(flags340, 1); }

    static bool TestBit(std::uint32_t flags, std::uint32_t bit) { return ((flags >> bit) & 1) != 0; }

    // 000
    std::uint8_t  unk000[0x340];
    // 340
    std::uint32_t flags340;
};

class IOManager
{
public:
    void Functionfc6be0(std::uint32_t mode);
};

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();

    void SetListenerPosition(const NiPoint3& position);
    void SetListenerOrientation(const NiPoint3& forward, const NiPoint3& up);
};

class TES
{
public:
    void Function1a28a0(TESObjectCELL* cell, const NiPoint3& position);
    void Function1a2620(TESWorldSpace* worldSpace, bool flag);
    void Function1a30a0(const NiPoint3& position);
    void RemoveGrassForGrid();
    void AddGrassForGrid();
    void Function1a1500(float seconds);
    void Function1a8ce0();
};

class ImageSpaceManager
{
public:
    void Function14eeaf0(TESImageSpace* imageSpace);
};

class PlayerCamera
{
public:
    void Function8fb0c0();
};

void Function66f690();

extern ProcessLists*      g_processLists219e570;
extern BGSMoviePlayer*    g_moviePlayer33508d0;
extern TES*               g_tes32303b8;
extern BGSSaveLoadGame*   gBGSSaveLoadGame;
extern IOManager*         g_ioManager331f570;
extern ShadowSceneNode*   g_shadowSceneNode20d68b0;
extern ImageSpaceManager* g_imageSpaceManager33d40a0;
extern PlayerCamera*      g_playerCamera31a5478;
extern float              g_frameSeconds3275608;
extern float              g_updateTime219e5f0;
extern const NiPoint3     g_zeroPoint331c458;
extern const NiPoint3     g_listenerUp20ced68;
extern std::uint32_t      g_defaultSoundID20cc2f0;
extern bool               g_defaultAssumeSuccess20cc2f4;
extern std::uint32_t      g_defaultSoundState20cc2f8;

class PlayerCharacter : public Actor
{
public:
    void MoveToPositionInCell(NiPoint3& position, NiPoint3& angle, TESObjectCELL* cell, bool updateSky);

    void Function6a1540(const NiPoint3& angle);
    void Function7468b0();

    // Adds the first and third person lights to the scene when present, then passes the scene on.
    void Function755070()
    {
        ShadowSceneNode* scene = g_shadowSceneNode20d68b0;
        if (firstPersonLight) {
            scene->AddLight(firstPersonLight);
        }
        if (thirdPersonLight) {
            scene->AddLight(thirdPersonLight);
        }
        Function6d7510(scene);
    }

    // Empties the held sound handle when it is valid and clears the counter kept beside it.
    void Function754980()
    {
        BSSoundHandle& handle = loopSound;
        if (handle.IsValid()) {
            handle.soundID = g_defaultSoundID20cc2f0;
            handle.assumeSuccess = g_defaultAssumeSuccess20cc2f4;
            handle.state = g_defaultSoundState20cc2f8;
            loopSoundCounter = 0;
        }
    }

    void Function6d7510(ShadowSceneNode* scene);

    static PlayerCharacter* singleton;

    // 2B8
    std::uint8_t  unk2B8[0x640 - 0x2B8];
    // 640
    NiPoint3      exteriorPosition;
    // 64C
    std::uint8_t  unk64C[0x698 - 0x64C];
    // 698
    BSSoundHandle loopSound;
    // 6A4
    std::uint8_t  unk6A4[0x900 - 0x6A4];
    // 900
    NiNode*       firstPerson3D;
    // 908
    std::uint8_t  unk908[0x9A0 - 0x908];
    // 9A0
    std::uint32_t loopSoundCounter;
    // 9A4
    std::uint8_t  unk9A4[0x4];
    // 9A8
    BSLight*      firstPersonLight;
    // 9B0
    BSLight*      thirdPersonLight;
    // 9B8
    std::uint8_t  unk9B8[0xBE8 - 0x9B8];
    // BE8
    PlayerFlags   playerFlags;
};
static_assert(0x640 == offsetof(PlayerCharacter, exteriorPosition), "exteriorPosition offset");
static_assert(0x698 == offsetof(PlayerCharacter, loopSound), "loopSound offset");
static_assert(0x900 == offsetof(PlayerCharacter, firstPerson3D), "firstPerson3D offset");
static_assert(0x9A0 == offsetof(PlayerCharacter, loopSoundCounter), "loopSoundCounter offset");
static_assert(0x9A8 == offsetof(PlayerCharacter, firstPersonLight), "firstPersonLight offset");
static_assert(0xBE8 == offsetof(PlayerCharacter, playerFlags), "playerFlags offset");
static_assert(0xBF0 == sizeof(PlayerCharacter), "the player is 0xBF0 bytes in this build");
