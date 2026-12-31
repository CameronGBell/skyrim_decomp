// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; CrashLogger PDB names; names from the 2013 linker map symbol file; names in merged units of this repository; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// AIProcess, ProcessUseIdleMarker_High, FindBedChairs, ProcessActivate_Low, AddToProcedureIndexRunning, SetTargetForPackage, EnterCombat, ClearTarget_MiddleHigh, CurrentPackage, hTarget, pHigh, pMiddleHigh, pAcquireObject, iNumberItemsActivate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AvoidAreaData, kPoint, kOffset, fRadius, fHeight, fHeightOffset, kData, fTimeToExpire, pRef, pNext, pAvoidAreas, HighProcessData, MiddleHighProcessData, bedChairs, ObjectstoAcquire, hRef, pObject, bSteal, bKill, ActorPackage, pPackage, iModifiedPackageFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, iFormFlags, sInGameFormFlags, cFormType, TESBoundObject, TESObjectCELL, TESObjectREFR, IsDead, GetOwner, pObjectReference, pParentCell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, InitiateAvoidPackage, BuildRequest, SetPathfindingGoal, RequestRotate, nMoveMode, pCurrentProcess, PlayerCharacter, IsSleepingorResting, InterruptSleep: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESPackage, IsActorAtLocation, GetLocationCoord, GetLocationRadius, GetPackageRadiusActorToRefTarget, GetPackageRadiusActorToLocation, pPackLoc, pPackTarg, PTYPE, PackageTarget, GetTargType, PACK_TARG_TYPE, PACK_TARG_TYPE_REF, PACK_TARG_TYPE_ALIAS, PackageLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESDataHandler, EnumReferencesCloseToPoint, BSPathingAvoidNodeArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IsActorAtRefTarget, ActivateRef, headTrackTarget, headTracked, IsDeleted, GetSitSleepState, GetParentCell, GetWaterHeight, GetFloat, TESDataHandler::GetSingleton, PackageLocation::kInCell, CombatGroup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathToReference, TESObjectREFR::GetDistanceBetweenSquared, GetWorldSpace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// PTYPE_ESCORT, PTYPE_EAT, PTYPE_AMBUSH: GUESS(low); after kEscort, kEat and kAmbush of PACKAGE_PROCEDURE_TYPE, which have the same values in CommonLibSSE-NG
// SetTarget, ClearRunOncePackage, hourLastProcessed, dateLastProcessed, cachedValues, CachedValues: CRASHLOGGER_PDB(59818@2026.10.24)
// Setting: EXE_RTTI STANDIN; through skyrim/ai/combat/Setting.h
// ActorPackage::packageLock, ActorPackage::data, ActorPackageData, ActorPackage::target, currentProcedureIndex, packageStartTime, modifiedInterruptFlag, actorPackageFlags, preferredSpeed, runOncePackage: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCurrentProcessType: SYMBOLS(tesv-2013-map); as in the merged skyrim/ai/Actor.h
// BSPathingRequest, start, goal, restrictions, searchParameters, actorAttributes, movementActorAvoidanceParameters, defaultParameters, BSPathingLocation, location, navMeshInfo, navMeshInfoArray, BSNavmeshInfo, pathingCell, BSPathingCell, IMovementParameters, triangle, BSPathingLocation::flags, clientData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingStart, tangent, BSPathingGoal, targetPoint, targetAngleTolerance, zDelta, goalRadius, normalizeSpeedAtGoal, BSPathingRestrictions, avoidNodeArray, BSPathingActorAttributes, radius, height, lockData, BSPathingLockData, BSPathingActorAttributes::data, MovementActorAvoidanceParameters, actors, MovementActorAvoidanceParameters::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingSearchParameters, preferredCostFactor, tangentSmoothingFactor, retryCount, BSPathingSearchParameters::flags: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); as in the merged skyrim_shared/pathfinding/BSPathingLocation.h
// areaCenter, areaRadius: GUESS(low); as in the merged skyrim_shared/pathfinding/BSPathingLocation.h
// AddAvoidPathingArea, ProcessSurfaceOneHour_High, AvoidAreaStruct, SetTargeted: GUESS(low); the sibling has these names in comments only
// IsActor, Angle, Location, IsPathing, GetPackageThatIsRunning, GetPackType, cPackType, SIT_SLEEP_NORMAL, nSitSleepState, bBlocksSleepInterrupt, kActorType: GUESS(low); as in the merged skyrim/ai/AIProcess_709000.h
// PathingRequest, TESWorldSpace, iFormID, DidPathingFail, SIT_SLEEP_STATE, BlocksSleepInterrupt, iPackFlags, GetLocType, GetCell, IsInterior, bInterior: GUESS(low); after similar names of the siblings
// GetSandboxLocationValue: GUESS(low); as in the merged skyrim/ai/TESPackage_4972b0.h
// ComputeSpeedIndex, SetMovementSpeed: GUESS(low); as in the merged unmapped/support/BGSProcedureTravelExecState_489d20.h
// fAIFindBedChairsDistance, fIdleMarkerAngleTolerance: GUESS(low); the name that each setting holds in the image
// UpdateHeadTrackTarget, ClearHeadTrackTargets, ForgetTarget, AddBedChair734960, ReferenceCallback, iAmount, kSearchFlag1, kDeletedBit, kHeadTrackTypes: GUESS(low); names chosen here
// g_invalidHandle219e55c, g_dataHandler219ded8, g_player3230778, CreateRefHandle17e640, unk<offset>, Slot<number>: GUESS(low); names chosen here, and members and slots that the compared code does not use
// ap<name>, ar<name>, af<name>, ai<name>, aui<name>, ab<name>, asp<name>, a<name>: GUESS(low); the parameters, after the sibling where it names them
// BSSimpleList: from bscore/BSSimpleList.h; BSScrapArray, BSTArray, BSTSmallArray, BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSScrapArray.h; MemoryManager: from bscore/MemoryManager.h; NiPoint3: from gamebryo/nimain/NiPoint3_2dfa60.h; BSHandleRefObject, BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h; all labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:39882 resembles TESObjectREFR::IsDeleted (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:399 resembles TESObjectREFR::IsDeleted (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e30a70.cpp:683 resembles TESForm::IsActor (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e58840.cpp:353 resembles TESForm::IsActor (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fe7e10.cpp:153 resembles BSPathingRequest::operator new (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_1_f5.cpp:290 resembles TESPackage::GetPackType (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "bscore/BSSimpleList.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPoint3_2dfa60.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "combat/Setting.h"

class AIProcess;
class Actor;
class BSNavmeshInfo;
class BSPathingAvoidNodeArray;
class BSPathingCell;
class BSPathingLockData;
class CombatGroup;
class IMovementParameters;
class TESObjectCELL;
class TESWorldSpace;
struct ActorPackageData;
struct CachedValues;

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    NiPoint3 location;                           // 00
    std::uint32_t unk0C;                         // 0C
    BSNavmeshInfo* navMeshInfo;                  // 10
    BSTArray<BSNavmeshInfo*>* navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;  // 20
    std::uint16_t triangle;                      // 28
    std::uint8_t flags;                          // 2A
    std::uint8_t clientData;                     // 2B
    std::uint32_t unk2C;                         // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Where a path begins and which way the mover faces there.
struct BSPathingStart
{
    BSPathingLocation location;  // 00
    float tangent;               // 30
    std::uint32_t unk34;         // 34
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

// Where a path should end.
struct BSPathingGoal
{
    NiPoint3 targetPoint;        // 00
    float targetAngleTolerance;  // 0C
    BSPathingLocation location;  // 10
    float zDelta;                // 40
    float goalRadius;            // 44
    float normalizeSpeedAtGoal;  // 48
    std::uint32_t unk4C;         // 4C
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

// What a path has to keep away from and the area it has to stay in.
struct BSPathingRestrictions
{
    BSPathingAvoidNodeArray* avoidNodeArray;  // 00; a counted pointer in the CrashLogger layout, plain here because no function in this unit takes or releases it
    NiPoint3 areaCenter;                      // 08
    float areaRadius;                         // 14
};
static_assert(sizeof(BSPathingRestrictions) == 0x18, "BSPathingRestrictions size");

// How the search goes about its work.
struct BSPathingSearchParameters
{
    // Its effect is not known.
    static constexpr std::uint16_t kSearchFlag1 = 1 << 1;

    float preferredCostFactor;     // 00
    float tangentSmoothingFactor;  // 04
    std::uint16_t retryCount;      // 08
    std::uint16_t flags;           // 0A
};
static_assert(sizeof(BSPathingSearchParameters) == 0xC, "BSPathingSearchParameters size");

// The size of the mover and a word of flags.
struct BSPathingActorAttributes
{
    float radius;                                 // 00
    float height;                                 // 04
    BSTSmartPointer<BSPathingLockData> lockData;  // 08
    std::uint32_t data;                           // 10
};
static_assert(sizeof(BSPathingActorAttributes) == 0x18, "BSPathingActorAttributes size");

// The actors that a path keeps clear of.
struct MovementActorAvoidanceParameters
{
    BSTSmallArray<std::uint32_t, 1> actors;  // 00; the CrashLogger layout has inline room for one
    std::uint32_t flags;                     // 18
};
static_assert(sizeof(MovementActorAvoidanceParameters) == 0x20, "MovementActorAvoidanceParameters size");

// What a path search is asked for.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    // Requests come from the game heap.
    static void* operator new(std::size_t auiSize) { return MemoryManager::Instance().Allocate(auiSize, 0, false); }

    virtual ~BSPathingRequest();  // 00

    BSPathingStart start;                                               // 10
    BSPathingGoal goal;                                                 // 48
    BSPathingRestrictions restrictions;                                 // 98
    BSPathingSearchParameters searchParameters;                         // B0
    BSPathingActorAttributes actorAttributes;                           // C0
    MovementActorAvoidanceParameters movementActorAvoidanceParameters;  // D8
    BSTSmartPointer<IMovementParameters> defaultParameters;             // F8
};
static_assert(offsetof(BSPathingRequest, goal) == 0x48, "BSPathingRequest::goal offset");
static_assert(offsetof(BSPathingRequest, searchParameters) == 0xB0, "BSPathingRequest::searchParameters offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

// The request of the game's own path search; it adds no members.
class PathingRequest : public BSPathingRequest
{
public:
    PathingRequest();  // external: 0x4e3260
    ~PathingRequest() override;
};

// A form of the game's data. Its table of virtual functions has 0x3B slots.
class TESForm
{
public:
    // The form type of actors.
    static constexpr std::uint8_t kActorType = 0x3E;

    virtual ~TESForm();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006();
    virtual void Slot007();
    virtual void Slot008();
    virtual void Slot009();
    virtual void Slot00A();
    virtual void Slot00B();
    virtual void Slot00C();
    virtual void Slot00D();
    virtual void Slot00E();
    virtual void Slot00F();
    virtual void Slot010();
    virtual void Slot011();
    virtual void Slot012();
    virtual void Slot013();
    virtual void Slot014();
    virtual void Slot015();
    virtual void Slot016();
    virtual void Slot017();
    virtual void Slot018();
    virtual void Slot019();
    virtual void Slot01A();
    virtual void Slot01B();
    virtual void Slot01C();
    virtual void Slot01D();
    virtual void Slot01E();
    virtual void Slot01F();
    virtual void Slot020();
    virtual void Slot021();
    virtual void Slot022();
    virtual void Slot023();
    virtual void Slot024();
    virtual void Slot025();
    virtual void Slot026();
    virtual void Slot027();
    virtual void Slot028();
    virtual void Slot029();
    virtual void Slot02A();
    virtual void Slot02B();
    virtual void Slot02C();
    virtual void Slot02D();
    virtual void Slot02E();
    virtual void Slot02F();
    virtual void Slot030();
    virtual void Slot031();
    virtual void Slot032();
    virtual void Slot033();
    virtual void Slot034();
    virtual void Slot035();
    virtual void Slot036();
    virtual void Slot037();
    virtual void Slot038();
    virtual void Slot039();
    virtual void Slot03A();

    // Gives this form as an actor, or nothing when it is something else.
    Actor* IsActor();

    std::uint64_t unk08;             // 08
    std::uint32_t iFormFlags;        // 10
    std::uint32_t iFormID;           // 14
    std::uint16_t sInGameFormFlags;  // 18
    std::uint8_t cFormType;          // 1A
    std::uint8_t unk1B[5];           // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A form that can be placed in the world.
class TESBoundObject : public TESForm
{
};

// A part of the world that is loaded as one piece.
class TESObjectCELL : public TESForm
{
public:
    // Whether this cell is the inside of a building or a cave.
    bool IsInterior() const { return bInterior; }

    std::uint64_t unk20[4];       // 20
    std::uint16_t bInterior : 1;  // 40
};
static_assert(sizeof(TESObjectCELL) == 0x48, "the part of TESObjectCELL that is declared here");

// Something that is placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // The bit of the form flags that marks a reference as removed.
    static constexpr std::uint32_t kDeletedBit = 5;

    virtual void Slot03B();
    virtual void Slot03C();
    virtual void Slot03D();
    virtual void Slot03E();
    virtual void Slot03F();
    virtual void Slot040();
    virtual void Slot041();
    virtual void Slot042();
    virtual void Slot043();
    virtual void Slot044();
    virtual void Slot045();
    virtual void Slot046();
    virtual void Slot047();
    virtual void Slot048();
    virtual void Slot049();
    virtual void Slot04A();
    virtual void Slot04B();
    virtual void Slot04C();
    virtual void Slot04D();
    virtual void Slot04E();
    virtual void Slot04F();
    virtual void Slot050();
    virtual void Slot051();
    virtual void Slot052();
    virtual void Slot053();
    virtual void Slot054();
    virtual void Slot055();
    virtual void Slot056();
    virtual void Slot057();
    virtual void Slot058();
    virtual void Slot059();
    virtual void Slot05A();
    virtual void Slot05B();
    virtual void Slot05C();
    virtual void Slot05D();
    virtual void Slot05E();
    virtual void Slot05F();
    virtual void Slot060();
    virtual void Slot061();
    virtual void Slot062();
    virtual void Slot063();
    virtual void Slot064();
    virtual void Slot065();
    virtual void Slot066();
    virtual void Slot067();
    virtual void Slot068();
    virtual void Slot069();
    virtual void Slot06A();
    virtual void Slot06B();
    virtual void Slot06C();
    virtual void Slot06D();
    virtual void Slot06E();
    virtual void Slot06F();
    virtual void Slot070();
    virtual void Slot071();
    virtual void Slot072();
    virtual void Slot073();
    virtual void Slot074();
    virtual void Slot075();
    virtual void Slot076();
    virtual void Slot077();
    virtual void Slot078();
    virtual void Slot079();
    virtual void Slot07A();
    virtual void Slot07B();
    virtual void Slot07C();
    virtual void Slot07D();
    virtual void Slot07E();
    virtual void Slot07F();
    virtual void Slot080();
    virtual void Slot081();
    virtual void Slot082();
    virtual void Slot083();
    virtual void Slot084();
    virtual void Slot085();
    virtual void Slot086();
    virtual void Slot087();
    virtual void Slot088();
    virtual void Slot089();
    virtual void Slot08A();
    virtual void Slot08B();
    virtual void Slot08C();
    virtual void Slot08D();
    virtual void Slot08E();
    virtual void Slot08F();
    virtual void Slot090();
    virtual void Slot091();
    virtual void Slot092();
    virtual void Slot093();
    virtual void Slot094();
    virtual void Slot095();
    virtual void Slot096();
    virtual void Slot097();
    virtual void Slot098();
    virtual bool IsDead(bool abNotEssential) const;  // 99
    virtual void Slot09A();
    virtual void Slot09B();
    virtual void Slot09C();
    virtual void Slot09D();
    virtual void Slot09E();
    virtual void Slot09F();
    virtual void Slot0A0();
    virtual void Slot0A1();

    void SetTargeted(bool abTargeted);     // external: 0x2e4920
    TESWorldSpace* GetWorldSpace() const;  // external: 0x2f3e00
    float GetWaterHeight() const;          // external: 0x2f5860
    TESForm* GetOwner();                   // external: 0x300440
    // Lets an actor use this reference, or take a number of objects from it.
    bool ActivateRef(TESObjectREFR* apActivator, std::uint8_t auiArg2, TESBoundObject* apObject, std::int32_t aiCount, bool abDefaultProcessingOnly);  // external: 0x2f11b0
    float GetDistanceBetweenSquared(const TESObjectREFR* apRef, bool abIgnoreDisabled, bool abIgnoreWorldspace) const;  // external: 0x2f41e0

    // The cell this reference stands in.
    TESObjectCELL* GetParentCell() const { return pParentCell; }

    // Whether this reference has been removed from the world.
    bool IsDeleted() const { return (iFormFlags >> kDeletedBit) & 1; }

    std::uint64_t unk30[2];             // 30
    TESBoundObject* pObjectReference;   // 40
    NiPoint3 Angle;                     // 48
    NiPoint3 Location;                  // 54
    TESObjectCELL* pParentCell;         // 60
};
static_assert(offsetof(TESObjectREFR, pParentCell) == 0x60, "TESObjectREFR::pParentCell offset");

// Whether an actor sits or sleeps, or is on the way there.
enum SIT_SLEEP_STATE
{
    SIT_SLEEP_NORMAL = 0
};

// Somebody who acts on their own.
class Actor : public TESObjectREFR
{
public:
    std::int32_t GetCurrentProcessType() const;                                                                   // external: 0x675520
    bool InitiateAvoidPackage(TESObjectREFR* apRef, float afTimeToExpire);                                        // external: 0x6809a0
    // Tells whether a path is being looked for. The merged unit declares no result, but ProcessActivate_Low goes by it.
    bool PathToReference(TESObjectREFR* apReference, float afTargetRadius, BSPathingAvoidNodeArray* apAvoidNodes);  // external: 0x6a58b0
    void PathToReference(TESObjectREFR* apReference, float afTargetRadius, float afAngleTolerance, BSPathingAvoidNodeArray* apAvoidNodes);  // external: 0x6a5a40
    bool RequestRotate(float afTargetAngle, float afAngleTolerance);                                              // external: 0x6a5cc0
    bool IsPathing() const;                                                                                       // external: 0x6a6980
    bool DidPathingFail() const;                                                                                  // external: 0x6a69e0

    // Starts to look for the path of a request.
    bool SetPathfindingGoal(const BSTSmartPointer<BSPathingRequest>& aspRequest);  // external: 0x6a56b0
    // Fills in a request for a path to a point.
    void BuildRequest(const BSTSmartPointer<BSPathingRequest>& aspRequest, const NiPoint3& aGoalLocation, TESObjectCELL* apCell, TESWorldSpace* apWorldSpace,
        float afTargetRadius, BSPathingAvoidNodeArray* apAvoidNodes);  // external: 0x6a6330

    // How far the actor is with sitting or sleeping.
    SIT_SLEEP_STATE GetSitSleepState() const { return static_cast<SIT_SLEEP_STATE>(nSitSleepState); }

    std::uint64_t unk68[12];       // 68
    std::uint32_t nMoveMode : 14;  // C8
    std::uint32_t nSitSleepState : 4;
    std::uint32_t unkC8_18 : 14;
    std::uint32_t unkCC;           // CC
    std::uint64_t unkD0[5];        // D0
    AIProcess* pCurrentProcess;    // F8
};
static_assert(offsetof(Actor, pCurrentProcess) == 0xF8, "Actor::pCurrentProcess offset");

// Gives this form as an actor, or nothing when it is something else.
inline Actor* TESForm::IsActor()
{
    return cFormType == kActorType ? static_cast<Actor*>(this) : nullptr;
}

// The actor of the player.
class PlayerCharacter : public Actor
{
public:
    bool IsSleepingorResting() const;  // external: 0x741350
    void InterruptSleep();             // external: 0x741580

    // Whether nobody may wake the player at the moment.
    bool BlocksSleepInterrupt() const { return bBlocksSleepInterrupt; }

    std::uint8_t unk100[0xAE8];  // 100
    std::uint8_t unkBE8_0 : 1;   // BE8
    std::uint8_t bBlocksSleepInterrupt : 1;
};
static_assert(sizeof(PlayerCharacter) == 0xBF0, "the part of PlayerCharacter that is declared here");

// How a target or a place of a package is given.
enum PACK_TARG_TYPE
{
    PACK_TARG_TYPE_REF = 0,
    PACK_TARG_TYPE_ALIAS = 3
};

// What a package is about.
class PackageTarget
{
public:
    PACK_TARG_TYPE GetTargType() const;  // external: 0x4a5b10
};

// Where a package takes place.
class PackageLocation
{
public:
    // The place is a cell.
    static constexpr std::int32_t kInCell = 1;

    std::int32_t GetLocType() const;      // external: 0x4a3480
    TESObjectCELL* GetCell() const;       // external: 0x4a35f0
};

// The kinds of packages that the code tells apart.
enum PTYPE
{
    PTYPE_ESCORT = 0x02,
    PTYPE_EAT = 0x03,
    PTYPE_AMBUSH = 0x09
};

// What an actor is told to do.
class TESPackage : public TESForm
{
public:
    virtual bool IsActorAtLocation(Actor* apActor, bool abIgnoreDistance, float afExtraRadius, bool abInFurniture);  // 3B
    virtual void Slot03C();
    virtual bool IsActorAtRefTarget(Actor* apActor, bool abSecond);  // 3D

    // Gives the radius of the place when the package is a sandbox; false for any other kind.
    bool GetSandboxLocationValue(const Actor* apActor, float& arRadius) const;  // external: 0x4977a0
    const NiPoint3 GetLocationCoord(Actor* apActor);                        // external: 0x49a190
    std::uint32_t GetLocationRadius(Actor* apActor);                        // external: 0x49a4b0
    float GetPackageRadiusActorToLocation(Actor* apActor, bool abSecond);   // external: 0x49e290
    float GetPackageRadiusActorToRefTarget(Actor* apActor, bool abSecond);  // external: 0x49e410

    // The kind of this package.
    PTYPE GetPackType() const { return static_cast<PTYPE>(cPackType); }

    std::uint32_t iPackFlags;     // 20
    std::int8_t cPackType;        // 24
    std::uint8_t unk25[0x13];     // 25
    PackageLocation* pPackLoc;    // 38
    PackageTarget* pPackTarg;     // 40
};
static_assert(offsetof(TESPackage, pPackLoc) == 0x38, "TESPackage::pPackLoc offset");

// A package and how far an actor is with it.
class ActorPackage
{
public:
    std::uint64_t packageLock;              // 00
    TESPackage* pPackage;                   // 08
    ActorPackageData* data;                 // 10
    BSPointerHandle<TESObjectREFR> target;  // 18
    std::int32_t currentProcedureIndex;     // 1C
    float packageStartTime;                 // 20
    std::uint32_t iModifiedPackageFlag;     // 24
    std::uint16_t modifiedInterruptFlag;    // 28
    std::uint8_t actorPackageFlags;         // 2A
    std::uint8_t preferredSpeed;            // 2B
    std::uint32_t unk2C;                    // 2C
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");

// Something that an actor wants to have.
class ObjectstoAcquire
{
public:
    // Stands for the destructor of the handle in hRef, which the shared BSPointerHandle lacks; the merged bssystem/QueuedReference_194050.h
    // declares it, empty as here, and skyrim/ai/AIProcess_6ff0a0.h does so for ObjectRefHandle. The game releases no other member when it deletes such an object.
    ~ObjectstoAcquire() {}

    BSPointerHandle<TESObjectREFR> hRef;  // 00
    TESBoundObject* pObject;              // 08
    std::int32_t iAmount;                 // 10
    std::uint32_t unk14[4];               // 14
    bool bSteal;                          // 24
    bool bKill;                           // 25
};
static_assert(sizeof(ObjectstoAcquire) == 0x28, "ObjectstoAcquire size");

// What an actor near the player remembers.
class MiddleHighProcessData
{
public:
    std::uint8_t unk00[0x58];                // 00
    ActorPackage runOncePackage;             // 58
    std::uint8_t unk88[0x18];                // 88
    BSSimpleList<TESObjectREFR*> bedChairs;  // A0
};
static_assert(offsetof(MiddleHighProcessData, bedChairs) == 0xA0, "MiddleHighProcessData::bedChairs offset");

// Where an area lies that an actor keeps away from.
struct AvoidAreaData
{
    NiPoint3 kPoint;      // 00
    NiPoint3 kOffset;     // 0C
    float fRadius;        // 18
    float fHeight;        // 1C
    float fHeightOffset;  // 20
};

// One area that an actor keeps away from.
struct AvoidAreaStruct
{
    // Areas come from the game heap.
    static void* operator new(std::size_t auiSize) { return MemoryManager::Instance().Allocate(auiSize, 0, false); }

    // Starts without a reference and never ends.
    AvoidAreaStruct() : fTimeToExpire(FLT_MAX), pRef(nullptr), pNext(nullptr) {}

    AvoidAreaData kData;     // 00
    float fTimeToExpire;     // 24
    TESObjectREFR* pRef;     // 28
    AvoidAreaStruct* pNext;  // 30
};
static_assert(sizeof(AvoidAreaStruct) == 0x38, "AvoidAreaStruct size");

// What an actor remembers while the player is close.
class HighProcessData
{
public:
    // The number of reasons to look at something; each has its own target.
    static constexpr std::uint32_t kHeadTrackTypes = 6;

    void UpdateHeadTrackTarget();  // external: 0x71ea00

    std::uint8_t unk000[0x140];                                    // 000
    BSPointerHandle<TESObjectREFR> headTrackTarget[kHeadTrackTypes];  // 140
    bool headTracked[kHeadTrackTypes];                             // 158
    std::uint8_t unk15E[0xAA];                                     // 15E
    AvoidAreaStruct* pAvoidAreas;                                  // 208
};
static_assert(offsetof(HighProcessData, headTracked) == 0x158, "HighProcessData::headTracked offset");
static_assert(offsetof(HighProcessData, pAvoidAreas) == 0x208, "HighProcessData::pAvoidAreas offset");

// The part of an actor that decides what it does.
class AIProcess
{
public:
    // Takes the handle of any reference, as the merged ActorProcess_6e9330.h does; the merged ActorProcess_3ac6e0.h has the handle of an actor.
    void SetTarget(Actor* apActor, const BSPointerHandle<TESObjectREFR>& arTarget);  // external: 0x6e9750
    TESPackage* GetPackageThatIsRunning();                                           // external: 0x6e9a80
    void AddToProcedureIndexRunning(Actor* apActor, std::int32_t aiDelta);           // external: 0x6e9b70
    // Starts a fight with an actor or, when none is given, with a combat group. Merged headers declare a number or a flag as the last parameter, because their
    // callers pass zero; the caller at 0x71e380 passes the combat group of an actor there and goes by the result.
    bool EnterCombat(Actor* apActor, Actor* apTarget, CombatGroup* apGroup);         // external: 0x6f5520
    // Works out how fast an actor walks for the distance that is left.
    std::uint32_t ComputeSpeedIndex(Actor* apActor, float afDistanceSq, float afShortDistSq, float afLongDistSq, bool abAlarmCombat, bool abPureTravel);  // external: 0x6f59a0
    void SetMovementSpeed(Actor* apActor, std::uint32_t auiSpeedIndex, bool abCheckAlwaysRun);  // external: 0x6f5b00
    bool SetTargetForPackage(Actor* apActor);                                        // external: 0x7200b0
    void ClearTarget_MiddleHigh();                                                   // external: 0x720580
    // Its callers pass the actor, as in the merged skyrim/ai/Actor.h; the function does not read it, so its own merged unit has no parameter.
    void ClearRunOncePackage(Actor* apActor);                                        // external: 0x722000

    // Makes an actor walk out of an area around a point and stay away from it for a while.
    void AddAvoidPathingArea(Actor* apActor, const NiPoint3& aPoint, float afRadius, float afTimeToExpire, TESObjectREFR* apRef);  // compared: 0x6f4070

private:
    bool ProcessActivate_Low(Actor* apActor, bool abInterateIndex);  // compared: 0x6ed650
    void ProcessSurfaceOneHour_High(Actor* apActor);  // compared: 0x715100
    void ProcessUseIdleMarker_High(Actor* apActor, TESObjectREFR* apRef);  // compared: 0x716bf0
    void FindBedChairs(Actor* apActor, bool abSit, TESObjectREFR* apRefLoc);  // compared: 0x72b070

    // Makes the actor look at nothing.
    void ClearHeadTrackTargets();
    // Forgets the target of the package.
    void ForgetTarget();

    std::uint64_t unk000;                    // 000
    MiddleHighProcessData* pMiddleHigh;      // 008
    HighProcessData* pHigh;                  // 010
    ActorPackage CurrentPackage;             // 018
    float hourLastProcessed;                 // 048
    float dateLastProcessed;                 // 04C
    CachedValues* cachedValues;              // 050
    std::int32_t iNumberItemsActivate;       // 058
    std::uint8_t unk05C[0x24];               // 05C
    ObjectstoAcquire* pAcquireObject;        // 080
    std::uint8_t unk088[0x8C];               // 088
    BSPointerHandle<TESObjectREFR> hTarget;  // 114
};

// Everything that is loaded from the game's data files.
class TESDataHandler
{
public:
    // The one object that holds the data of the game.
    static TESDataHandler* GetSingleton();

    // Is called with each reference that was found and with the context of the search.
    using ReferenceCallback = bool (*)(TESObjectREFR*, std::int64_t);

    // Calls a function for every reference that lies near two points.
    void EnumReferencesCloseToPoint(TESObjectCELL* apCell, const NiPoint3& arPoint, float afRadius, const NiPoint3& arSecondPoint, float afSecondRadius,
        ReferenceCallback apCallback, std::int64_t aiContext);  // external: 0x1ba6c0
};

static_assert(sizeof(Setting) == 0x18, "Setting size");

extern Setting fAIFindBedChairsDistance;  // external: 0x209f888
extern Setting fIdleMarkerAngleTolerance;  // external: 0x20a0e60

extern const BSPointerHandle<TESObjectREFR> g_invalidHandle219e55c;  // external: 0x219e55c
extern TESDataHandler* g_dataHandler219ded8;                         // external: 0x219ded8
extern PlayerCharacter* g_player3230778;                             // external: 0x3230778

// The one object that holds the data of the game.
inline TESDataHandler* TESDataHandler::GetSingleton()
{
    return g_dataHandler219ded8;
}

// Gives the handle of a reference and makes one when it has none.
void CreateRefHandle17e640(BSPointerHandle<TESObjectREFR>& arOut, TESObjectREFR* apRef);  // external: 0x17e640
// Puts a reference on the list of a search when the actor can sit or sleep there.
bool AddBedChair734960(TESObjectREFR* apRef, std::int64_t aiContext);                     // external: 0x734960
