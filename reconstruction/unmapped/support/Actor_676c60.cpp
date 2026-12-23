// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x676c60 Actor::SetParentCell
// Adapted bodies: none.
#include "Actor_676c60.h"
#include <cfloat>

// Test a numbered flag in the save or trait state.
static inline bool ActorHasFlag(unsigned flags, unsigned bit)
{
    return ((flags >> bit) & 1u) != 0;
}

// Detach from the old cell and refresh water and scene state after moving.
void Actor::SetParentCell(ActorCell* cell)
{
    ActorCell* old = parent;
    if (cell == old) {
        return;
    }

    if (!ActorHasFlag(ActorSave->flags, 1) && !ActorChangingCell_tls_0x5d8) {
        if (old && (old->flags & 1) && ActorCellContains(old, this)) {
            constexpr float range = FLT_MAX;
            ActorVisitCell(old, &ActorOrigin, range, &ActorOrigin, range, ActorVisitReference, this);
            ActorClearCell(old, false);
        }
        cellCache = nullptr;
    }

    ActorSetBaseCell(this, cell);
    if (!cell) {
        return;
    }

    ActorController* controller = process ? ActorGetController(process) : nullptr;
    if (controller) {
        controller->height = ActorGetWaterHeight(this) * ActorHeightScale;
        if (ActorHasFlag(traits->flags, 7) && ActorMotionType(controller->motion) == 5 &&
            ActorGetWaterHeight(this) == ActorInvalidHeight && water) {
            water->height = ActorSampleWater(ActorWorld, &position, false);
        }
    } else if ((!water || !(water->flags & 1)) && dispatch->getNode(this) &&
               (!old || !old->attached()) && cell->attached()) {
        dispatch->refresh(this);
    }
}
