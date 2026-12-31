// Source exposure: mixed (the private Fallout 4 sibling; community declarations; the pinned image listing).
// Origin: independently decoded target, anonymous sibling and public declarations.
// GrenadeProjectile::TurnOff, GrenadeProjectile::IsPermanent: SIBLING(fo4-private@1b765c70, author-permission); adapted to target observations.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/GrenadeProjectile.cpp:53
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/GrenadeProjectile.cpp:127
// GrenadeProjectile, Projectile, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); declarations adapted from include/RE/G/GrenadeProjectile.h, include/RE/P/Projectile.h, include/RE/T/TESObjectREFR.h, include/RE/E/ExtraDataList.h, include/RE/N/NiTransform.h and include/RE/B/BSSoundHandle.h.
// names: GUESS(low); names and original signatures are tentative.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once
struct Point3 { float x,y,z; }; struct Matrix3 { float value[3][3]; }; struct Transform { Matrix3 rotation; Point3 translation; float scale; };
#include <cstdint>
#include "../forms/TESForm.h"
#include "../forms/ExtraDataList_1e1fd0.h"
class BSFixedString; class FORM; class FORM_GROUP; class TESBoundObject; using FormID = std::uint32_t; class TESFile; class BGSSaveFormBuffer; class BGSLoadFormBuffer; class TESObjectREFR; enum class FormType : unsigned char;
class NiRefObject { public: virtual ~NiRefObject(); unsigned refCount, pad; };
class BSHandleRefObject : public NiRefObject {};
class EventSink { public: virtual ~EventSink(); };
class AnimationHolder { public: virtual ~AnimationHolder(); };
struct ObjectReference { void* object; Point3 angle, location; };
struct Lock { unsigned owner, count; };
class BGSLocation; class NiPoint3; class TESObjectCELL; class TESTopicInfo; class BGSAnimationSequencer; class BGSKeyword; class TESPackage; class BGSScene; class DialogueResponse; class BGSDialogueBranch; class ActorCause; class ObjectRefHandle; enum class ITEM_REMOVE_REASON : int; class ExtraDataList; class TrapData; class TrapEntry; class TargetEntry; class MagicCaster; class MagicTarget; class TESActorBase; class BSFaceGenNiNode; class BSFaceGenAnimationData; class NiAVObject;
namespace MagicSystem { enum class CastingSource : int; }
class NiNode; class BSAnimationUpdateData; class BipedAnim; template<class T> class BSTSmartPointer; enum class BIPED_OBJECT : int; class Explosion; class Projectile; class BSAnimNoteReceiver; class hkpCollidable; class hkVector4; class TESAmmo; class BGSDecalGroup; class Actor;
class TESObjectREFR : public TESForm, public BSHandleRefObject, public EventSink, public AnimationHolder { public:
virtual void                                            Predestroy();
virtual BGSLocation*                      GetEditorLocation1() const;
virtual bool                                            GetEditorLocation2(NiPoint3& a_outPos, NiPoint3& a_outRot, TESForm*& a_outWorldOrCell, TESObjectCELL* a_fallback);
virtual void                                            ForceEditorLocation(BGSLocation* a_location);
virtual void                                            Update3DPosition(bool a_warp);
virtual void                                            UpdateSoundCallBack(bool a_endSceneAction);
virtual bool                                            SetDialogueWithPlayer(bool a_flag, bool a_forceGreet, TESTopicInfo* a_topic);
virtual void                                            DamageObject(float a_objectHealth, bool a_arg3);
virtual bool                              GetFullLODRef() const;
virtual void                                            SetFullLODRef(bool a_set);
virtual BGSAnimationSequencer*            GetSequencer() const;
virtual bool                              QCanUpdateSync() const;
virtual bool                              GetAllowPromoteToPersistent() const;
virtual bool                              HasKeywordHelper(const BGSKeyword* a_keyword) const;
virtual TESPackage*                       CheckForCurrentAliasPackage();
virtual BGSScene*                         GetCurrentScene() const;
virtual void                                            SetCurrentScene(BGSScene* a_scene);
virtual bool                                            UpdateInDialogue(DialogueResponse* a_response, bool a_unused);
virtual BGSDialogueBranch*                GetExclusiveBranch() const;
virtual void                                            SetExclusiveBranch(BGSDialogueBranch* a_branch);
virtual void                                            PauseCurrentDialogue();
virtual void                                            SetActorCause(ActorCause* a_cause);
virtual ActorCause*                       GetActorCause() const;
virtual NiPoint3                          GetStartingAngle() const;
virtual NiPoint3                          GetStartingLocation() const;
virtual void                                            SetStartingPosition(const NiPoint3& a_pos);
virtual void                                            UpdateRefLight();
virtual ObjectRefHandle                                 RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason, ExtraDataList* a_extraList, TESObjectREFR* a_moveToRef, const NiPoint3* a_dropLoc = 0, const NiPoint3* a_rotate = 0);
virtual bool                                            AddWornItem(TESBoundObject* a_item, std::int32_t a_count, bool a_forceEquip, std::uint32_t a_arg4, std::uint32_t a_arg5);
virtual void                                            DoTrap1(TrapData& a_data);
virtual void                                            DoTrap2(TrapEntry* a_trap, TargetEntry* a_target);
virtual void                                            AddObjectToContainer(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, TESObjectREFR* a_fromRefr);
virtual NiPoint3                          GetLookingAtLocation() const;
virtual MagicCaster*                      GetMagicCaster(MagicSystem::CastingSource a_source);
virtual MagicTarget*                      GetMagicTarget();
virtual bool                              IsChild() const;
virtual TESActorBase*                                   GetTemplateActorBase();
virtual void                                            SetTemplateActorBase(TESActorBase* a_template);
virtual BSFaceGenNiNode*                  GetFaceNodeSkinned();
virtual BSFaceGenNiNode*                  GetFaceNode();
virtual BSFaceGenAnimationData*           GetFaceGenAnimationData();
virtual bool                                            ClampToGround();
virtual bool                                            DetachHavok(NiAVObject* a_obj3D);
virtual void                                            InitHavok();
virtual void                                            Unk_67(void);
virtual void                                            Unk_68(void);
virtual void                                            Unk_69(void);
virtual NiAVObject*                                     Load3D(bool a_backgroundLoading);
virtual void                                            Release3DRelatedData();
virtual void                                            Set3D(NiAVObject* a_object, bool a_queue3DTasks = true);
virtual bool                                            ShouldBackgroundClone() const;
virtual void                                            Unk_6E(void);
virtual NiAVObject*                       Get3D1(bool a_firstPerson) const;
virtual NiAVObject*                       Get3D2() const;
virtual bool                              Is3rdPersonVisible() const;
virtual bool                                            PopulateGraphProjectsToLoad(void) const;
virtual NiPoint3                          GetBoundMin() const;
virtual NiPoint3                          GetBoundMax() const;
virtual void                                            Unk_75(void);
virtual bool                                            InitNonNPCAnimation(NiNode& a_nodeForAnim);
virtual bool                                            CheckAndFixSkinAndBoneOrder(NiNode& a_nodeToTest);
virtual void                                            Unk_78(void);
virtual void                                            ModifyAnimationUpdateData(BSAnimationUpdateData& a_data);
virtual bool                              ShouldSaveAnimationOnUnloading() const;
virtual bool                              ShouldSaveAnimationOnSaving() const;
virtual bool                              ShouldPerformRevert() const;
virtual void                                            UpdateAnimation(float a_delta);
virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;
virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;
virtual const BSTSmartPointer<BipedAnim>& GetCurrentBiped() const;
virtual void                                            SetBiped(const BSTSmartPointer<BipedAnim>& a_biped);
virtual void                                            RemoveWeapon(BIPED_OBJECT equipIndex);
virtual void                                            Unk_83(void);
virtual void                         SetObjectReference(TESBoundObject* a_object);
virtual void                         MoveHavok(bool a_forceRec);
virtual void                         GetLinearVelocity(NiPoint3& a_velocity) const;
virtual void                         SetActionComplete(bool a_set);
virtual void                         SetMovementComplete(bool a_set);
virtual void                         Disable();
virtual void                         ResetInventory(bool a_leveledOnly);
virtual NiNode*        GetFireNode();
virtual void                         SetFireNode(NiNode* a_fireNode);
virtual NiAVObject*    GetCurrent3D() const;
virtual Explosion*     AsExplosion();
virtual Projectile*    AsProjectile();
virtual bool                         OnAddCellPerformQueueReference(TESObjectCELL& a_cell) const;
virtual void                         DoMoveToHigh();
virtual void                         TryMoveToMiddleLow();
virtual bool                         TryChangeSkyCellActorsProcessLevel();
virtual void                         Unk_94(void);
virtual void                         TryUpdateActorLastSeenTime();
virtual void                         Unk_96(void);
virtual TESObjectCELL* GetSaveParentCell() const;
virtual void                         SetParentCell(TESObjectCELL* a_cell);
virtual bool           IsDead(bool a_notEssential = true) const;
virtual BSAnimNoteReceiver*          CreateAnimNoteReceiver();
virtual BSAnimNoteReceiver*          GetAnimNoteReceiver();
virtual bool                         ProcessInWater(hkpCollidable* a_collidable, float a_waterHeight, float a_deltaTime);
virtual bool                         ApplyCurrent(float a_velocityTime, const hkVector4& a_velocity);
virtual TESAmmo*       GetCurrentAmmo() const;
virtual BGSDecalGroup* GetDecalGroup() const;
virtual bool                         Unk_A0(NiAVObject* a_node, float& a_angleX, float& a_angleZ, NiPoint3& a_pos);
virtual void                         UnequipItem(std::uint64_t a_arg1, TESBoundObject* a_object);
 ObjectReference data; void* parentCell; void* loadedData; ExtraDataList extraList; unsigned long long unknown90; unsigned short refScale; signed char modelState; bool preDestroyed; unsigned pad9c;
};

struct List { void* item; void* next; };
struct SoundHandle { unsigned id; bool success; unsigned char pad; unsigned short pad2; unsigned state; };
class LoadBuffer; class SaveBuffer;
class Projectile : public TESObjectREFR { public:
virtual bool  IsMissileProjectile();
virtual bool  IsGrenadeProjectile();
virtual bool  IsFlameProjectile();
virtual bool  IsBeamProjectile();
virtual void                Unk_A6(void);
virtual bool  IsBarrierProjectile();
virtual void                OnKill();
virtual void                Process3D();
virtual void                PostLoad3D(NiAVObject* a_root);
virtual void                UpdateImpl(float a_delta);
virtual bool                ProcessImpacts();
virtual void                Update3D();
virtual bool IsMine();
 bool TurnOff(Actor*, bool); bool IsPermanent();
 List impacts; Transform transform; float unknownE4; void* phantom; Lock lock; Point3 velocity, linearVelocity; void* light; void* unknown118; void* actorCause; unsigned shooter, desiredTarget; SoundHandle sound, countdown; unsigned* unknown148; void* inventoryEntry; void* explosion; void* spell; unsigned castingSource, pad16c; void* effectSetting; void* projectileDBFiles; unsigned long long unknown180, unknown188; float power, speedMult, range, livingTime, weaponDamage, transparency, explosionTimer; unsigned unknown1ac; float unknown1b0, unknown1b4; void* weaponSource; void* ammoSource; float distanceMoved; unsigned unknown1cc; float scale; unsigned flags; bool unknown1d8, unknown1d9; unsigned char unknown1da[6];
 void Revert(LoadBuffer*); void SaveGame(SaveBuffer*); void LoadGame(LoadBuffer*); void FinishLoadGame(LoadBuffer*);
};
class DecalGroup { public: void SaveGame(SaveBuffer*); void LoadGame(LoadBuffer*); void FinishLoadGame(); };
class GrenadeProjectile : public Projectile { public: DecalGroup* decalGroup; bool collisionGroupReset; void Revert(LoadBuffer*); void SaveGame(SaveBuffer*); void LoadGame(LoadBuffer*); void FinishLoadGame(LoadBuffer*); void Track(); void Process3D() override; void SetLightState(NiAVObject*, bool); bool TurnOff(Actor*, bool); bool IsPermanent(); };
