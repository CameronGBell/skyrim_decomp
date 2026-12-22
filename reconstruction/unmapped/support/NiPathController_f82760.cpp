// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf82760 NiPathController::IsEqual
// CI hash: 0xf82760 ?IsEqual@NiPathController@@QEAA_NPEAV1@@Z
// Adapted bodies: none.
#include "NiPathController_f82760.h"

#include <cstring>

// Compare both tracks, optional path lengths and the controller's motion settings.
bool NiPathController::IsEqual(NiPathController* other)
{
    if (!NiPathControllerEqualBase(this, other)) {
        return false;
    }
    if (!path->table->equal(path, other->path)) {
        return false;
    }
    if (!timing->table->equal(timing, other->timing)) {
        return false;
    }

    if (lengths ? !other->lengths ||
                      std::memcmp(lengths, other->lengths, (path ? path->count : 0) * 4u) != 0
                : other->lengths != nullptr) {
        return false;
    }

    if (totalLength != other->totalLength) {
        return false;
    }
    if (other->flag(0) != flag(0) || flag(1) != other->flag(1)) {
        return false;
    }
    if (bankDirection != other->bankDirection) {
        return false;
    }
    if (flag(2) != other->flag(2) || flag(3) != other->flag(3)) {
        return false;
    }
    if (flag(4) != other->flag(4) || flag(5) != other->flag(5)) {
        return false;
    }
    if (bankAngle != other->bankAngle || smoothing != other->smoothing) {
        return false;
    }
    if (axis != other->axis || flag(6) != other->flag(6)) {
        return false;
    }
    return true;
}
