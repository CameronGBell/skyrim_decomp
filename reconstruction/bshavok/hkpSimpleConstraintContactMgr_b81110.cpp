// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb81110 hkpSimpleConstraintContactMgr::fireCallbacks
// Adapted bodies: none
// CI hash: 0xb81110 ?fireCallbacks@hkpSimpleConstraintContactMgr@@QEAAXPEAXH@Z
#include "hkpSimpleConstraintContactMgr_b81110.h"

// Report selected points or the entire manifold when requested by the constraint.
void hkpSimpleConstraintContactMgr::fireCallbacks(void* a_info, std::int32_t a_source)
{
    constexpr unsigned kReportAll = 8;
    constexpr unsigned kReportPoint = 1;
    auto* a = getConstraintInstance()->bodyA;
    auto* b = getConstraintInstance()->bodyB;
    auto* storage = atom;
    int stride = storage->stride;
    int count = storage->count;
    // The atom owns a capacity-sized array of points followed by the corresponding
    // property records. Each record can carry extra data after its fixed prefix.
    auto* point = reinterpret_cast<hkContactPoint*>(storage + 1);
    auto* properties = reinterpret_cast<Properties_b81110*>(
        reinterpret_cast<std::uint8_t*>(storage + 1) + sizeof(hkContactPoint) * storage->capacity);
    bool full = (getConstraintInstance()->settings->flags & kReportAll) > 0;
    for (int i = count - 1; i >= 0; --i) {
        if ((properties->flags & kReportPoint) || full) {
            Event_b81110 event(a_source, a, b, this, point, properties, full, i == count - 1, i == 0);
            static_cast<Listener_b81110*>(a_info)->Notify(event);
        }
        ++point;
        properties = reinterpret_cast<Properties_b81110*>(reinterpret_cast<std::uint8_t*>(properties) + stride);
    }
}
