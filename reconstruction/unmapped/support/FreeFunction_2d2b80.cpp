// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2d2b80 Function2d2b80
// Adapted bodies: none
#include "FreeFunction_2d2b80.h"

// Attaches or detaches a reference's 3D model based on its base object and validity state.
std::uint32_t Function2d2b80(const AttachRequest_2d2b80* a_request, RefPtr_2d2b80 a_ref)
{
    RefObject_2d2b80* const ref = a_ref.ptr;
    if (ref) {
        void* const base = ref->baseObj40;
        if (base == g_markerBase31df250 || base == g_markerBase31df240 || base == g_markerBase31df258) {
            if (!ref->Get3D2() || Function2e4a20(a_ref.ptr)) {
                RefObject_2d2b80* const targetRef = a_ref.ptr;
                const bool checkState = *a_request->flagPtr00;
                const bool valid = IsRefValid_2d2b80(targetRef, checkState);
                if (valid) {
                    g_worldState32303b8->AttachModel(a_ref.ptr, a_request->cell08, nullptr, false, nullptr);
                }
            } else if (!Function2d42f0(a_ref.ptr, *a_request->flagPtr00)) {
                Set3D17fcd0(a_ref.ptr, nullptr, true);
            }
        }
    }
    return 1;
}
