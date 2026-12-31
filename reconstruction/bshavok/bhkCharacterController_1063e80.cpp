// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling symbol map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1063e80 bhkCharacterController::TryMoveTo
// CI hash: 0x1063e80 ?TryMoveTo@bhkCharacterController@@QEAA_NAEBUNiPoint3@@AEBUMoveCheckLayers@@_N@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "bhkCharacterController_1063e80.h"

// Test contacts at the requested position, then restore the character.
// When requested, also test contacts along the path to that position.
bool bhkCharacterController::TryMoveTo(const NiPoint3& a_pos, const MoveCheckLayers& a_layers, bool a_checkPath)
{
    bool blocked = false;

    float shapeRadius = radius;
    if (shapes[0] && shapes[0]->GetType() == hkpShapeType::kCapsule) {
        shapeRadius = static_cast<bhkConvexShape*>(shapes[0])->GetRadius();
    }
    // No contact may go deeper than most of the radius.
    const float deepest = shapeRadius * -0.9f;
    const float checkDepth = GetDepthLimit(deepest, fGoodPosCheckDepth);
    const float castCheckDepth = GetDepthLimit(deepest, fGoodPosCastCheckDepth);

    hkpWorldObject* worldObject = GetWorldObject();
    hkpWorld* world = worldObject ? worldObject->GetWorld() : nullptr;
    // NOTE: original checks worldObject alongside world even though world comes from worldObject.
    if (world && worldObject) {
        hkpClosestCdPointCollector castCollector;
        hkpAllCdPointTempCollector startCollector;
        hkpLinearCastInput         castInput;
        hkTransform                start;
        hkTransform                end;
        bool                       hasTransform;

        {
            WorldLock lock(world, WorldLockMode::kWrite);
            if (worldObject->GetMotionState()) {
                start = worldObject->GetMotionState()->GetTransform();

                hkVector4 oldPosition;
                GetPositionImpl(oldPosition, true);
                sub_1402A22F0(a_pos);
                end.GetTranslation().Set(worldObject->GetMotionState()->GetTransform().GetTranslation());
                castInput.to.Set(end.GetTranslation());
                world->LinearCast(worldObject->GetCollidable(), castInput, castCollector, &startCollector);
                const hkpRootCdPoint* startHits = startCollector.GetHits().data();
                for (std::int32_t i = 0; i < startCollector.GetNumHits() && !blocked; ++i) {
                    const hkpRootCdPoint& hit = startHits[i];
                    // NOTE: original negates >= rather than using <, treating NaN distances as blocking.
                    blocked = IsLayerBlocking(hit.GetLayerB(), a_layers) && !(hit.GetDistance() >= checkDepth);
                }
                SetPositionImpl(oldPosition, true, false);
                hasTransform = true;
            } else {
                hasTransform = false;
            }
        }

        if (hasTransform) {
            const hkpCollidable* collidable = worldObject->GetCollidable();
            // NOTE: original checks the collidable pointer even though worldObject is already non-null.
            if (a_checkPath && !blocked && collidable) {
                WorldLock                  lock(world, WorldLockMode::kRead);
                hkpAllCdPointTempCollector pathCollector;
                hkpAllCdPointTempCollector contactCollector;
                world->LinearCast(collidable, castInput, pathCollector, nullptr);
                pathCollector.SortHits();

                const std::uint64_t layerBits = a_layers.GetLayerBits();
                const std::uint32_t filterInfo = (collidable->GetCollisionFilterInfo() & ~hkpTypedBroadPhaseHandle::kLayerMask) | static_cast<std::uint32_t>(COL_LAYER::kUnused0);
                g_collisionFilter->SetLayerBitfield(static_cast<int>(COL_LAYER::kUnused0), layerBits);

                const hkpShape* shape = collidable->GetShape();
                hkTransform     transform = start;
                hkpCollidable   movedCollidable(shape, &transform);
                movedCollidable.SetCollisionFilterInfo(filterInfo);
                for (std::int32_t i = 0; i < pathCollector.GetNumHits() && !blocked; ++i) {
                    castCollector.Reset();
                    contactCollector.Reset();
                    const hkpRootCdPoint& pathHit = pathCollector.GetHit(i);
                    if (IsLayerBlocking(pathHit.GetLayerB(), a_layers)) {
                        transform.GetTranslation().SetInterpolate(start.GetTranslation(), end.GetTranslation(), pathHit.GetContact().GetFraction());
                        // NOTE: original copies the four components of the interpolated translation individually into castInput.to.
                        castInput.to.Set(transform.GetTranslation()(0), transform.GetTranslation()(1), transform.GetTranslation()(2), transform.GetTranslation()(3));
                        if (a_layers.anyContactBlocks) {
                            castInput.startPointTolerance = -castCheckDepth;
                        }
                        world->LinearCast(&movedCollidable, castInput, castCollector, &contactCollector);
                        for (std::int32_t j = 0; j < contactCollector.GetNumHits() && !blocked; ++j) {
                            // NOTE: original negates >= rather than using <, treating NaN distances as blocking.
                            blocked = a_layers.anyContactBlocks || !(contactCollector.GetHit(j).GetDistance() >= castCheckDepth);
                        }
                    }
                }
            }
        }
    }
    return !blocked;
}
