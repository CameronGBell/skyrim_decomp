// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling sources; the pinned image listing).
// Code origin: Actor::ObjectHit and Actor::GetWeaponMovement are adapted from the Fallout 4 sibling named below; layouts, offsets, callees and constants come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e060a0.cpp:1
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:135800 (consulted for comparison only; nothing adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:87780 (consulted for comparison only; nothing adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x6cd850 Actor::ObjectHit
// CI hash: 0x6cd850 ?ObjectHit@Actor@@QEAAPEAV1@XZ
// Adapted bodies: Actor::ObjectHit and Actor::GetWeaponMovement, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e060a0.cpp (CC0-1.0); GetReal and ToNiPoint3, from the merged skyrim/ai/ActorProcess_723b60.h; bhkWorldObject::GetCollisionFilter and GetShapeHolder, from the merged unmapped/support/FreeFunction_404540.h.
#include "Actor_6cd850.h"

// Casts the actor's melee swing against the physics world, applying impulse, hit events, decals, particles, and impact
// sound when a non-actor physical object is struck, or returning the hit actor reference.
Actor* Actor::ObjectHit()
{
    Actor*         result = nullptr;
    bhkWorld*      world = parentCell ? parentCell->GetbhkWorld() : nullptr;
    HitCaster*     caster = GetHitCaster(false, true);
    BGSAttackData* attack = GetAttackData();
    bool           leftHand = attack ? attack->IsLeftAttack() : false;
    InventoryEntryData* entry = GetWeaponEntry(leftHand);

    HitData hit;
    hit.Populate(this, nullptr, entry, false);

    TESForm* weapon = hit.weapon;
    if (!weapon && hit.IsBash()) {
        weapon = GetAnyEquippedWeapon();
    }
    if (!weapon) {
        weapon = g_unarmedWeapon31df2c0;
    }

    float reach = static_cast<float>(g_iObjectHitWeaponReach.data.i);
    if (hit.weapon) {
        switch (hit.weapon->animationType) {
        case TESObjectWEAP::kHandToHandMelee:
            reach = g_fObjectHitH2HReach.GetFloat();
            break;
        case TESObjectWEAP::kTwoHandSword:
        case TESObjectWEAP::kTwoHandAxe:
            reach = g_fObjectHitTwoHandReach.GetFloat();
            break;
        default:
            reach = g_fObjectHitOneHandReach.GetFloat();
            break;
        }
    }

    if (world && caster) {
        NiPoint3 origin;
        NiPoint3 eyeDir;
        GetEyeVector(origin, eyeDir, false);

        std::uint32_t group = 0;
        if (IsOnMount() && this == g_player31df300) {
            NiAVObject* bone = FindMountBone(Get3D2(), GetFixedStringHolder());
            if (bone && bone->collisionObject) {
                bhkNiCollisionObject* bhkCol = bone->collisionObject->AsBhkNiCollisionObject();
                if (bhkCol && bhkCol->body) {
                    group = bhkCol->body->GetCollisionFilter().GetGroup();
                }
            }
        }
        if (group == 0) {
            std::uint32_t filterWord;
            group = *GetCollisionFilterInfo(filterWord) >> 16;
        }
        if (caster->collisionGroup != group) {
            caster->SetCollisionGroup(group);
        }

        if (caster->Cast(world, origin, eyeDir, reach)) {
            NiAVObject*              hitObj = GetAVObjectFromCollidable(caster->hit->collidable);
            NiPointer<TESObjectREFR> hitRef;
            if (hitObj) {
                hitRef = GetRefFromAVObject(hitObj);
            }
            hkpRigidBody* body = caster->hit->collidable->GetRigidBody();
            result = hitRef ? hitRef->AsActor() : nullptr;

            if (!result) {
                float         damage = hit.totalDamage;
                std::uint32_t cooldownFlags = CheckImpactCooldown(g_frameTime3275608);
                if (body) {
                    bhkWorldObject* bhkObj = body->userData;
                    bool            allowEffects = true;
                    NiPoint3        swingDir;
                    GetWeaponMovement(leftHand, swingDir);

                    NiPoint3 hitPos = ToNiPoint3(caster->hit->position, kHavokToGame);
                    float    force = 0.0f;
                    if (weapon != g_unarmedWeapon31df2c0) {
                        force = weapon->GetWeight();
                    } else {
                        allowEffects = false;
                    }
                    force += 3.0f;

                    std::uint32_t shapeKey = caster->hit->shapeKey;
                    std::uint32_t materialID = 0;
                    if (bhkObj->GetCollisionFilter().GetLayer() == kLayerGround) {
                        materialID = g_tes32303b8->GetLandMaterialType(hitPos);
                    } else {
                        GetHitMaterial(bhkObj, shapeKey, materialID);
                    }

                    const float maxForce = g_fWeaponClutterKnockMaxWeaponMass.GetFloat();
                    const float clampedForce = maxForce < force ? maxForce : force;
                    NiPoint3    impulse = (swingDir * g_fWeaponClutterKnockMult.GetFloat()) * clampedForce;

                    float        mass = body->motion.GetMass();
                    const float& minMass = g_fWeaponClutterKnockMinClutterMass.data.f;
                    if (mass < minMass) {
                        impulse *= mass / minMass;
                    }
                    CFilter filter = bhkObj->GetCollisionFilter();
                    if (IsBipedLayer(filter)) {
                        impulse *= g_fWeaponClutterKnockBipedScale.data.f;
                    }

                    hkVector4 havokImpulse;
                    havokImpulse.quad.m128_f32[0] = impulse.x * kGameToHavok;
                    havokImpulse.quad.m128_f32[1] = impulse.y * kGameToHavok;
                    havokImpulse.quad.m128_f32[2] = impulse.z * kGameToHavok;
                    havokImpulse.quad.m128_f32[3] = 0.0f;

                    {
                        HavokWorldLock   lock(world);
                        const hkVector4& hitPoint = caster->hit->position;
                        body->WakeBody();
                        body->motion.ApplyPointImpulse(havokImpulse, hitPoint);
                    }

                    if (hitRef) {
                        // NOTE: original tests the weapon here, although it falls back to the unarmed one above.
                        std::uint32_t     sourceID = weapon ? weapon->formID : 0;
                        ObjectRefSmartPtr targetPtr(hitRef->CreateRefHandle());
                        ObjectRefSmartPtr causePtr(CreateRefHandle());
                        GetScriptEventSourceHolder()->SendHitEvent(targetPtr, causePtr, sourceID, 0);
                    }

                    BGSMaterialType*  material = GetMaterialType(materialID);
                    BGSImpactDataSet* impactSet;
                    if (hit.IsBash()) {
                        BGSBlockBashData* bashData = weapon->GetBlockBashData();
                        impactSet = bashData ? bashData->blockBashImpactData : g_unarmedWeapon31df2c0->impactDataSet;
                    } else if (weapon->formType == kFormWeapon) {
                        impactSet = static_cast<TESObjectWEAP*>(weapon)->impactDataSet;
                    } else {
                        impactSet = nullptr;
                    }
                    BGSImpactData* const impact = impactSet ? impactSet->GetImpactData(material) : nullptr;

                    BGSTextureSet* const decalTex = impact ? impact->GetDecalTextureSet() : nullptr;
                    if (decalTex) {
                        // the surface normal is a packed four-lane value
                        const __m128 normalQuad = caster->hit->normal.quad;
                        const float  normalX = GetReal(normalQuad) * kHavokToGame;
                        // the second lane holds the y part
                        const float normalY = GetReal(_mm_shuffle_ps(normalQuad, normalQuad, _MM_SHUFFLE(1, 1, 1, 1))) * kHavokToGame;
                        // the third lane holds the z part
                        const float normalZ = GetReal(_mm_shuffle_ps(normalQuad, normalQuad, _MM_SHUFFLE(2, 2, 2, 2))) * kHavokToGame;
                        NiPoint3    normal(normalX, normalY, normalZ);
                        normal.Normalize2b6540();

                        NiPoint3 center = hitPos;
                        float    radius = RandomFloat(impact->minWidth, impact->maxWidth);
                        DecalQuery* query = GetDecalQuery(radius, true);
                        query->SetCollisionGroup(0);
                        g_collisionFilter21a3e00->SetCollisionEnabled(kLayerUnused, kLayerBiped, false);
                        g_collisionFilter21a3e00->SetCollisionEnabled(kLayerUnused, kLayerDeadBiped, false);
                        g_collisionFilter21a3e00->SetCollisionEnabled(kLayerUnused, kLayerBipedNoCharacter, false);

                        bhkFilteredCdBodyCollector collector;
                        query->CollectHits(world, hitPos, collector);
                        int hitCount = collector.hits._size;

                        NiMatrix3 rot;
                        GetRotationZToVectorTranspose(normal, rot);
                        float angle = RandomFloatRange(0.0f, kTwoPi);
                        float sinVal;
                        float cosVal;
                        ComputeSinCos(angle, sinVal, cosVal);
                        NiMatrix3 zRot;
                        zRot.SetEntry(0, 0, cosVal);
                        zRot.SetEntry(0, 1, sinVal);
                        zRot.SetEntry(0, 2, 0.0f);
                        zRot.SetEntry(1, 0, -sinVal);
                        zRot.SetEntry(1, 1, cosVal);
                        zRot.SetEntry(1, 2, 0.0f);
                        zRot.SetEntry(2, 0, 0.0f);
                        zRot.SetEntry(2, 1, 0.0f);
                        zRot.SetEntry(2, 2, 1.0f);
                        rot = MultiplyMatrices(zRot, rot);

                        int subIndex = static_cast<int>(floorf(RandomFloat(0.0f, 4.0f)));
                        for (int i = 0; i < hitCount; ++i) {
                            const hkpRootCdBodyPair& entryHit = collector.hits._data[i];
                            hkpCollidable*       coll = entryHit.rootCollidableB;
                            if (!coll) {
                                continue;
                            }
                            std::uint32_t entryMat = 0;
                            std::uint32_t entryKey = entryHit.shapeKeyB;
                            if (entryKey != kInvalidShapeKey) {
                                if (!coll->shape || !coll->shape->userData) {
                                    continue;
                                }
                                bhkShape* childHolder = coll->shape->userData->GetChildShapeHolder();
                                if (childHolder) {
                                    entryMat = childHolder->GetMaterialID(entryKey);
                                }
                            } else {
                                if (!coll->shape || !coll->shape->userData) {
                                    continue;
                                }
                                entryMat = coll->shape->userData->materialID;
                            }
                            if (entryMat != materialID) {
                                continue;
                            }

                            CFilter collFilter;
                            collFilter.filter = coll->filterInfo;
                            NiAVObject* decalNode;
                            if (collFilter.GetGroup() == 1) {
                                decalNode = g_tes32303b8->GetLandAVObject(hitPos);
                                if (decalNode && decalNode->parent) {
                                    decalNode = decalNode->parent;
                                }
                            } else {
                                decalNode = GetNodeFromCollidable(coll);
                            }

                            NiPointer<TESObjectREFR> decalRef(GetRefFromAVObject(decalNode));
                            if (collFilter.GetGroup() != 1 && (!decalRef || !decalRef->CanAcceptDecals())) {
                                continue;
                            }

                            TESObjectCELL*      decalCell = g_tes32303b8->GetCell(hitPos);
                            DECAL_CREATION_DATA decalData;
                            decalData.origin = center;
                            decalData.direction = normal;
                            decalData.width = radius;
                            decalData.height = radius;
                            decalData.depth = impact->depth;
                            decalData.avObj = decalNode;
                            decalData.texSet = decalTex;
                            decalData.texSet2 = impact->secondaryTextureSet;
                            decalData.rotation = rot;
                            decalData.subtextureIndex =
                                (impact->decalFlags & BGSImpactData::kNoSubtextures) ? 0xFF : static_cast<std::uint8_t>(subIndex);
                            decalData.alphaBlending = (impact->decalFlags >> 1) & 1;
                            decalData.alphaTesting = (impact->decalFlags >> 2) & 1;
                            decalData.parallax = impact->decalFlags & 1;
                            decalData.parallaxScale = impact->parallaxScale;
                            decalData.parallaxPasses = impact->parallaxPasses;
                            decalData.shininess = impact->shininess;
                            decalData.angleThreshold = impact->angleThreshold;

                            std::uint32_t packedColor = impact->color;
                            float         blue = static_cast<std::uint8_t>(packedColor >> 16) * kColorScale;
                            float         green =
                                static_cast<std::uint8_t>(static_cast<std::uint16_t>(packedColor) >> 8) * kColorScale;
                            float red = static_cast<std::uint8_t>(packedColor) * kColorScale;
                            decalData.color = NiColor(red, green, blue);
                            decalCell->ApplyDecal(decalData, nullptr);
                        }
                    }

                    if (!(cooldownFlags & 0xE) && allowEffects) {
                        // NOTE: original re-checks hitRef->AsActor() here even inside the !result branch
                        // (where result was already computed from hitRef->AsActor() above).
                        if (hitRef && hitRef->AsActor()) {
                            allowEffects = !g_disableHitEffectsOnActors20b6a10.data.b;
                        }
                        if (allowEffects && impact && impact->model.GetModel() && *impact->model.GetModel()) {
                            NiPoint3 reflected = swingDir;
                            reflected -= eyeDir * eyeDir.Dot(swingDir);
                            reflected.Normalize2b6540();
                            float          dur = impact->duration;
                            TESObjectCELL* cell = parentCell;
                            SpawnImpactParticle(cell, dur, impact->model.GetModel(), reflected, hitPos, 1.0f, 7, nullptr);
                        }
                    }

                    if (impact && !(cooldownFlags & 9)) {
                        ImpactSoundData soundData(impact, &hitPos);
                        bool            played;
                        g_impactManager31dfd70->PlayImpactSound(soundData, &played);
                    }

                    if (hitRef) {
                        std::uint32_t motionType = body->motion.type;
                        if (IsMovableMotionType(motionType)) {
                            hitRef->SetActorCause(GetActorCause());
                        }
                        hitRef->DamageObject(damage, false);
                        if (hitRef->IsObjectDestroyed() && this == g_playerSingleton3230778) {
                            g_playerSingleton3230778->AddPlayerAction(PlayerCharacter::kActionDestroyObject, hitRef);
                        }
                    }
                }
            }
        }
    }

    return result;
}
