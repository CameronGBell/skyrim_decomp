// Source exposure: mixed (community declarations, sibling source names, CrashLogger PDB names, run-time type information and the pinned image through the reconstructed units).
// Code origin: The virtual slots follow TESObjectREFR_1d9d90.h. GetBaseObject and As follow TESObjectREFR.h. Other declarations combine the reconstructed reference units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Callee names from meh321/AddressLibraryDatabase 0379cb6 used with the author's permission as reported by the maintainer.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_6_o2.cpp:703 resembles TESObjectREFR::As (not opened; nothing adapted)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// GetScale, GetCurrentLocation, GetCalcLevel, GetTransform, CanBeMoved, HasQuestObject, GetBaseObject, GetContainer, As: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// data, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, objectReference, angle, location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, FormType, FormType::Reference, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// ExtraDataList: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); through skyrim_shared/forms/ExtraDataList_1e1fd0.h
// IAnimationGraphManagerHolder: EXE_RTTI STANDIN; through gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h
// TESBoundObject, TESObjectCELL, TESWorldSpace, TESContainer, NiAVObject, NiNode, MagicTarget, NiTransform: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorCause, BGSAnimationSequencer, BGSDialogueBranch, BGSKeyword, BGSScene, BSAnimNoteReceiver, BSFaceGenAnimationData, BSFaceGenNiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BipedAnim, DialogueResponse, MagicCaster, Projectile, TESAmmo, TESPackage, TESTopicInfo, TrapData, hkpCollidable, BGSDecalGroup: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAnimationUpdateData, ITEM_REMOVE_REASON, BSTSmartPointer, MagicSystem, MagicSystem::CastingSource, BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, BSEventNotifyControl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// BSAnimationGraphEvent: EXE_RTTI; through gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h
// LOADED_REF_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FORMTYPE, ProcessEvent, ResetInventory, IsDead, a_notEssential, SetPosition, a_position, GetWaterHeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the water query follows TESObjectREFR_532c50.h
// GetWorldSpace, GetDistanceBetweenSquared, SameWorldspace, GetReferenceName, GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// GetInventoryChanges, ActivateRef, MakeInventoryChanges, IsAnOwner, REFR_LOCK, GetLinkedRef, CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetDisplayFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Actor, BGSLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DoorTeleportData, InventoryChanges: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/ExtraDataList_1e1fd0.h
// GetOwner, GetLock: CRASHLOGGER_PDB(59818@2026.10.24)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_d_o2.cpp:462 (AddLockChange)
// AddLockChange, GetMyLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names as in TESObjectREFR_785fe0.h
// a_object, a_extraList, a_count, a_fromRefr, a_source, a_backgroundLoading, a_firstPerson, a_velocity, a_queue3DTasks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_item, a_reason, a_moveToRef, a_dropLoc, a_rotate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_activator, a_arg2, a_defaultProcessingOnly, a_keyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_cause, a_flag, a_forceGreet, a_topic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameters of SetActorCause and SetDialogueWithPlayer
// Unk_*, unk90, unk9C, remaining parameter names: GUESS(low); slot and storage offsets, descriptive argument names.
// Function2f3d30, Function2f1e50, Function17fcd0: GUESS(low); named by callee RVA.
// ForwardExtraList, QueryExtraList: GUESS(low); calls on the extra list.
// Predestroy, GetEditorLocation1, UpdateSoundCallBack, SetDialogueWithPlayer, DamageObject, GetFullLODRef, GetSequencer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HasKeywordHelper, CheckForCurrentAliasPackage, GetCurrentScene, SetCurrentScene, UpdateInDialogue, GetExclusiveBranch, SetExclusiveBranch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PauseCurrentDialogue, SetActorCause, GetActorCause, GetStartingLocation, SetStartingPosition, RemoveItem, DoTrap1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddObjectToContainer, GetLookingAtLocation, GetMagicCaster, GetMagicTarget, IsChild, GetFaceNodeSkinned, GetFaceNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetFaceGenAnimationData, InitHavok, Load3D, Release3DRelatedData, Set3D, ShouldBackgroundClone, Get3D1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Get3D2, Is3rdPersonVisible, GetBoundMin, GetBoundMax, ModifyAnimationUpdateData, UpdateAnimation, GetBiped1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetBiped2, GetCurrentBiped, SetBiped, SetObjectReference, MoveHavok, GetLinearVelocity, Disable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetFireNode, SetFireNode, GetCurrent3D, AsProjectile, OnAddCellPerformQueueReference, TryChangeSkyCellActorsProcessLevel, GetSaveParentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetParentCell, CreateAnimNoteReceiver, ProcessInWater, GetCurrentAmmo, GetDecalGroup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function19d8a0, Function1da270, Function1e5f50, Function1e6b60, Function284660, SaveLocation29a430: GUESS(low)
// Function2e09d0, Function2e3ac0, Function2e3b30, Function2e3f00, Function2e3fd0, CanUseWorldSpace: GUESS(low)
// ResetStartingPosition2e7310, Function2e7640, HasAction, GetActionReference, Function2e8f10, IsInInteriorOrOutsideWorld: GUESS(low)
// CheckFlagByKind, IsUsableLight, Function2f57f0, Function2ffa60, IsInsideRegion301960, UpdateChildActivates: GUESS(low)
// Function345c50, Function345cc0, Function345d30, GetWorldObject, IsOverWaterTriangle, Function747490: GUESS(low)
// HasEffectKeyword: GUESS(low) CRASHLOGGER_PDB(59818@2026.10.24)
// SetRotationX, SetRotationY, IsCrimeToActivate, Func156_14029B1D0, AddLock, ClampAndSetRotationX: CRASHLOGGER_PDB(59818@2026.10.24)
// Function2f6420: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShouldSaveAnimationOnUnloading: SIBLING(fo4-private@1b765c70, author-permission)
// TESObjectREFR_WaterContact: GUESS(low)
// WorldObject: GUESS(low)
// PointRegion301960: GUESS(low)
// ReferenceLocation29a430: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/World/TESObjectREFR_Animation.cpp:133
// InitLoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// Revert: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low)
// BSTEventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration in bscore/BSTEventSink.h
// TESObjectREFR::MakeInventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24); as in TESObjectREFR_22b2e0.h
// TESObjectREFR::ShouldSaveAnimationOnUnloading: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot name in TESObjectREFR_1d9d90.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm.h"
#include "../forms/ExtraDataList_1e1fd0.h"
#include "BSHandleRefObject.h"
#include "../../bscore/BSTEventSink.h"
#include "../../gamebryo/nimain/NiPoint3_f23b90.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"

class ActorCause;
struct TESObjectREFR_WaterContact;
struct WorldObject;
class PointRegion301960;
struct ReferenceLocation29a430;
class BGSAnimationSequencer;
class BGSDialogueBranch;
class BGSKeyword;
class BGSScene;
class BSAnimNoteReceiver;
class BSFaceGenAnimationData;
class BSFaceGenNiNode;
class BipedAnim;
class DialogueResponse;
class MagicCaster;
class MagicTarget;
class NiAVObject;
class NiNode;
class Projectile;
class TESAmmo;
class TESContainer;
class TESObjectCELL;
class TESPackage;
class TESTopicInfo;
class TESWorldSpace;
class TrapData;
class hkpCollidable;
struct BGSDecalGroup;
struct BSAnimationUpdateData;
struct LOADED_REF_DATA;
struct NiTransform;
template <class T> class BSPointerHandle;
struct REFR_LOCK;
template <class T> class BSTSmartPointer;
enum class ITEM_REMOVE_REASON : std::int32_t;
namespace MagicSystem { enum class CastingSource : std::int32_t; }

// OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
struct OBJ_REFR {
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};

static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");
static_assert(offsetof(OBJ_REFR, objectReference) == 0x00, "OBJ_REFR::objectReference offset");
static_assert(offsetof(OBJ_REFR, angle) == 0x08, "OBJ_REFR::angle offset");
static_assert(offsetof(OBJ_REFR, location) == 0x14, "OBJ_REFR::location offset");
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

// A placed object and its position, animation state and attached extra data.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    static constexpr std::uint32_t FORMTYPE = static_cast<std::uint32_t>(FormType::Reference);

    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event,
        BSTEventSource<BSAnimationGraphEvent>* a_dispatcher) override;

    void InitLoadGame(BGSLoadFormBuffer*) override;  // 10, callee at 0x2e1020
    void Revert(BGSLoadFormBuffer*) override;  // 12, callee at 0x2e1430

    virtual void Predestroy();  // 3B
    virtual BGSLocation* GetEditorLocation1() const;  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void UpdateSoundCallBack(bool a_endSceneAction);  // 40
    virtual bool SetDialogueWithPlayer(bool a_flag, bool a_forceGreet, TESTopicInfo* a_topic);  // 41
    virtual void DamageObject(float a_objectHealth, bool a_arg3);  // 42
    virtual bool GetFullLODRef() const;  // 43
    virtual void Unk_44();  // 44
    virtual BGSAnimationSequencer* GetSequencer() const;  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual bool HasKeywordHelper(const BGSKeyword* a_keyword) const;  // 48
    virtual TESPackage* CheckForCurrentAliasPackage();  // 49
    virtual BGSScene* GetCurrentScene() const;  // 4A
    virtual void SetCurrentScene(BGSScene* a_scene);  // 4B
    virtual bool UpdateInDialogue(DialogueResponse* a_response, bool a_unused);  // 4C
    virtual BGSDialogueBranch* GetExclusiveBranch() const;  // 4D
    virtual void SetExclusiveBranch(BGSDialogueBranch* a_branch);  // 4E
    virtual void PauseCurrentDialogue();  // 4F
    virtual void SetActorCause(ActorCause* a_cause);  // 50
    virtual ActorCause* GetActorCause() const;  // 51
    virtual void Unk_52();  // 52
    virtual NiPoint3 GetStartingLocation() const;  // 53
    virtual void SetStartingPosition(const NiPoint3& a_pos);  // 54
    virtual void Unk_55();  // 55
    virtual BSPointerHandle<TESObjectREFR> RemoveItem(TESBoundObject* a_item, std::int32_t a_count,
        ITEM_REMOVE_REASON a_reason, ExtraDataList* a_extraList, TESObjectREFR* a_moveToRef,
        const NiPoint3* a_dropLoc = nullptr, const NiPoint3* a_rotate = nullptr);  // 56
    virtual void Unk_57();  // 57
    virtual void DoTrap1(TrapData& a_data);  // 58
    virtual void Unk_59();  // 59
    virtual void AddObjectToContainer(TESBoundObject* a_object, ExtraDataList* a_extraList,
        std::int32_t a_count, TESObjectREFR* a_fromRefr);  // 5A
    virtual NiPoint3 GetLookingAtLocation() const;  // 5B
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C
    virtual MagicTarget* GetMagicTarget();  // 5D
    virtual bool IsChild() const;  // 5E
    virtual void Unk_5F();  // 5F
    virtual void Unk_60();  // 60
    virtual BSFaceGenNiNode* GetFaceNodeSkinned();  // 61
    virtual BSFaceGenNiNode* GetFaceNode();  // 62
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData();  // 63
    virtual void Unk_64();  // 64
    virtual void Unk_65();  // 65
    virtual void InitHavok();  // 66
    virtual void Unk_67();  // 67
    virtual void Unk_68();  // 68
    virtual void Unk_69();  // 69
    virtual NiAVObject* Load3D(bool a_backgroundLoading);  // 6A
    virtual void Release3DRelatedData();  // 6B
    virtual void Set3D(NiAVObject* a_object, bool a_queue3DTasks = true);  // 6C
    virtual bool ShouldBackgroundClone() const;  // 6D
    virtual void Unk_6E();  // 6E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual bool Is3rdPersonVisible() const;  // 71
    virtual void Unk_72();  // 72
    virtual NiPoint3 GetBoundMin() const;  // 73
    virtual NiPoint3 GetBoundMax() const;  // 74
    virtual void Unk_75();  // 75
    virtual void Unk_76();  // 76
    virtual void Unk_77();  // 77
    virtual void Unk_78();  // 78
    virtual void ModifyAnimationUpdateData(BSAnimationUpdateData& a_data);  // 79
    virtual void Unk_7A();  // 7A
    virtual void Unk_7B();  // 7B
    virtual void Unk_7C();  // 7C
    virtual void UpdateAnimation(float a_delta);  // 7D
    virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;  // 7E
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F
    virtual const BSTSmartPointer<BipedAnim>& GetCurrentBiped() const;  // 80
    virtual void SetBiped(const BSTSmartPointer<BipedAnim>& a_biped);  // 81
    virtual void Unk_82();  // 82
    virtual void Unk_83();  // 83
    virtual void SetObjectReference(TESBoundObject* a_object);  // 84
    virtual void MoveHavok(bool a_forceRec);  // 85
    virtual void GetLinearVelocity(NiPoint3& a_velocity) const;  // 86
    virtual void Unk_87();  // 87
    virtual void Unk_88();  // 88
    virtual void Disable();  // 89
    virtual void ResetInventory(bool a_leveledOnly);  // 8A
    virtual NiNode* GetFireNode();  // 8B
    virtual void SetFireNode(NiNode* a_fireNode);  // 8C
    virtual NiAVObject* GetCurrent3D() const;  // 8D
    virtual void Unk_8E();  // 8E
    virtual Projectile* AsProjectile();  // 8F
    virtual bool OnAddCellPerformQueueReference(TESObjectCELL& a_cell) const;  // 90
    virtual void Unk_91();  // 91
    virtual void Unk_92();  // 92
    virtual bool TryChangeSkyCellActorsProcessLevel();  // 93
    virtual void Unk_94();  // 94
    virtual void Unk_95();  // 95
    virtual void Unk_96();  // 96
    virtual TESObjectCELL* GetSaveParentCell() const;  // 97
    virtual void SetParentCell(TESObjectCELL* a_cell);  // 98
    virtual bool IsDead(bool a_notEssential = true) const;  // 99
    virtual BSAnimNoteReceiver* CreateAnimNoteReceiver();  // 9A
    virtual void Unk_9B();  // 9B
    virtual bool ProcessInWater(hkpCollidable* a_collidable, float a_waterHeight, float a_deltaTime);  // 9C
    virtual void Unk_9D();  // 9D
    virtual TESAmmo* GetCurrentAmmo() const;  // 9E
    virtual BGSDecalGroup* GetDecalGroup() const;  // 9F
    virtual void Unk_A0();  // A0
    virtual void Unk_A1();  // A1

    float GetScale() const;  // callee at 0x2e6f30
    float GetDistanceBetweenSquared(const TESObjectREFR* a_other, bool a_ignoreDisabled, bool a_ignoreWorldspace) const;  // callee at 0x2f41e0
    bool SameWorldspace(const TESObjectREFR* a_other, bool a_flag) const;  // callee at 0x2dd3e0
    BGSLocation* GetCurrentLocation() const;  // callee at 0x2f3b70
    std::uint16_t GetCalcLevel(bool a_adjustLevel) const;  // callee at 0x300b90
    void GetTransform(NiTransform& a_transform) const;  // callee at 0x2eee20
    bool CanBeMoved();  // callee at 0x2e73a0
    bool HasQuestObject() const;  // callee at 0x2e5a60

    // AsActor: GUESS(low); checked cast defined where Actor is complete.
    Actor* AsActor();

    // The object placed by this reference.
    TESBoundObject* GetBaseObject() const { return data.objectReference; }

    TESContainer* GetContainer() const;  // callee at 0x2e8660
    const char* GetReferenceName() const;  // callee at 0x2f0b30
    DoorTeleportData* GetTeleportData() const;  // callee at 0x301090
    TESWorldSpace* GetWorldSpace() const;  // callee at 0x2f3e00
    TESForm* Function2f3d30() const;  // callee at 0x2f3d30

    InventoryChanges* GetInventoryChanges(FormType) const;  // callee at 0x22b2c0
    void ForwardExtraList();  // callee at 0x2df5b0
    void* QueryExtraList() const;  // callee at 0x2f6280

    // Function2ebcb0, Function2f5930, Function3002f0, Function300310: GUESS(low); reference and extra list queries.
    bool Function2ebcb0() const;  // callee at 0x2ebcb0
    bool Function2f5930() const;  // callee at 0x2f5930
    void Function3002f0();  // callee at 0x3002f0
    bool Function300310() const;  // callee at 0x300310

    bool ActivateRef(TESObjectREFR* a_activator, std::uint8_t a_arg2, TESBoundObject* a_object,
                     std::int32_t a_count, bool a_defaultProcessingOnly);  // callee at 0x2f11b0
    TESForm* GetOwner();  // callee at 0x300440
    bool IsAnOwner(const Actor* a_actor, bool a_useFaction, bool a_requiresOwner) const;  // callee at 0x300cf0
    REFR_LOCK* GetLock();  // callee at 0x301360
    REFR_LOCK* GetMyLock() const;  // callee at 0x301410
    void AddLockChange();  // callee at 0x2df840
    InventoryChanges* MakeInventoryChanges();  // callee at 0x22b2e0
    BSPointerHandle<TESObjectREFR> CreateRefHandle();  // callee at 0x2f60c0
    TESObjectREFR* GetLinkedRef(BGSKeyword* a_keyword);  // callee at 0x302050
    const char* GetDisplayFullName();  // callee at 0x2f08d0
    float GetWaterHeight() const;  // callee at 0x2f5860

    bool Function19d8a0();  // callee at 0x19d8a0
    void Function1da270();  // callee at 0x1da270
    void Function1e5f50(bool);  // callee at 0x1e5f50
    void Function1e6b60(std::uint16_t, bool);  // callee at 0x1e6b60
    void Function284660(void*, void*);  // callee at 0x284660
    static void SaveLocation29a430(TESObjectREFR*, ReferenceLocation29a430*);  // callee at 0x29a430
    void Function2e09d0(float, bool);  // callee at 0x2e09d0
    void Function2e3ac0(bool);  // callee at 0x2e3ac0
    void Function2e3b30(bool);  // callee at 0x2e3b30
    bool Function2e3f00() const;  // callee at 0x2e3f00
    bool Function2e3fd0();  // callee at 0x2e3fd0
    static bool CanUseWorldSpace(const TESObjectREFR*, const TESWorldSpace*);  // callee at 0x2e5060
    bool HasEffectKeyword(BGSKeyword*);  // callee at 0x2e6670
    void ResetStartingPosition2e7310();  // callee at 0x2e7310
    void Function2e7640(NiAVObject*, bool);  // callee at 0x2e7640
    bool HasAction(std::uint32_t) const;  // callee at 0x2e7a20
    TESObjectREFR* GetActionReference() const;  // callee at 0x2e7b50
    bool Function2e8f10();  // callee at 0x2e8f10
    void SetRotationX(float);  // callee at 0x2f0d20
    void SetRotationY(float);  // callee at 0x2f0da0
    bool IsInInteriorOrOutsideWorld() const;  // callee at 0x2f3da0
    bool CheckFlagByKind() const;  // callee at 0x2f4060
    bool IsCrimeToActivate();  // callee at 0x2f4a50
    bool IsUsableLight() const;  // callee at 0x2f5210
    void Function2f57f0();  // callee at 0x2f57f0
    bool Func156_14029B1D0(const TESObjectREFR_WaterContact&, float, float);  // callee at 0x2f58a0
    void Function2f6420();  // callee at 0x2f6420
    bool ShouldSaveAnimationOnUnloading() const;  // callee at 0x2fd7b0
    bool Function2ffa60();  // callee at 0x2ffa60
    REFR_LOCK* AddLock();  // callee at 0x301160
    bool IsInsideRegion301960(PointRegion301960*, bool);  // callee at 0x301960
    bool UpdateChildActivates();  // callee at 0x302d50
    static bool Function345c50(TESObjectREFR*);  // callee at 0x345c50
    static bool Function345cc0(TESObjectREFR*);  // callee at 0x345cc0
    static bool Function345d30(TESObjectREFR*);  // callee at 0x345d30
    static WorldObject* GetWorldObject(TESObjectREFR*);  // callee at 0x407aa0
    bool IsOverWaterTriangle();  // callee at 0x6a6a40
    void Function747490(void*, std::uint32_t);  // callee at 0x747490
    void ClampAndSetRotationX(float);  // callee at 0x7fe3c0

    OBJ_REFR         data;         // 40
    TESObjectCELL*   parentCell;   // 60
    LOADED_REF_DATA* loadedData;   // 68
    ExtraDataList    extraList;    // 70
    std::uint64_t    unk90;        // 90
    std::uint16_t    refScale;     // 98
    std::int8_t      modelState;   // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;        // 9C

    // Checked downcast on references.
    template <class T>
    const T* As() const;

    // Function2e3c40, Function1e64c0, Function2e4920, Function2e49f0, Function2e4a30, Function2e4a60, Function2e4a90, Function2e4ae0, Function2e49c0, Function2e4800: GUESS(low); flag and form-type probes.
    bool Function2e3c40() const;  // callee at 0x2e3c40
    void Function1e64c0(bool a_set);  // callee at 0x1e64c0
    void Function2e4920(bool a_set);  // callee at 0x2e4920
    void Function2e49f0(bool a_set);  // callee at 0x2e49f0
    void Function2e4a30(bool a_set);  // callee at 0x2e4a30
    bool Function2e4a60() const;  // callee at 0x2e4a60
    bool Function2e4a90() const;  // callee at 0x2e4a90
    bool Function2e4ae0() const;  // callee at 0x2e4ae0
    bool Function2e49c0() const;  // callee at 0x2e49c0
    bool Function2e4800() const;  // callee at 0x2e4800

    void Function2f1e50(TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace);  // callee at 0x2f1e50
    void Function17fcd0(bool a_first, bool a_second);                         // callee at 0x17fcd0
    void SetPosition(const NiPoint3& a_position);  // callee at 0x2f0ef0
};

static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "TESObjectREFR::loadedData offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR::refScale offset");
static_assert(offsetof(TESObjectREFR, modelState) == 0x9A, "TESObjectREFR::modelState offset");
static_assert(offsetof(TESObjectREFR, preDestroyed) == 0x9B, "TESObjectREFR::preDestroyed offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The reference as the requested form type, or null for a different type.
template <class T>
const T* TESObjectREFR::As() const
{
    return formType == static_cast<FormType>(T::FORMTYPE) ? static_cast<const T*>(this) : nullptr;
}
