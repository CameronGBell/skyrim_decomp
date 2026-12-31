// Source exposure: mixed (the pinned image listing; the sources of the included headers, named there: run-time type names, CrashLogger PDB names, community declarations and sibling decompilations).
// Code origin: original reconstruction from the pinned image listing; the first steps have the form of the merged CreateSpherePhantom_3ff650 (unmapped/support/FreeFunction_3ff650).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x105e320 BhkContactCollector::Create
// CI hash: 0x105e320 ?Create@BhkContactCollector@@QEAAXMI@Z
// Adapted bodies: the first steps follow CreateSpherePhantom_3ff650 of the merged unmapped/support/FreeFunction_3ff650.cpp
#include "BhkContactCollector_105e320.h"

// Makes the phantom, a sphere of the given size in the collision group a_id, names it and sets what its layer collides with.
void BhkContactCollector::Create(float a_size, std::uint32_t a_id)
{
    SimpleShapePhantomCinfo3ff650 info(a_id << kGroupShift | kCollisionLayer);
    {
        AutoMemContext context(kShapeMemoryContext);
        const SphereShape3ff650* const sphere = new SphereShape3ff650(a_size);
        info.shape = static_cast<hkpShape*>(sphere->referencedObject);
    }
    {
        AutoMemContext context(kPhantomMemoryContext);
        phantom = new bhkSimpleShapePhantom_3ff650(info);
        hkpWorldObject* const object = static_cast<hkpWorldObject*>(phantom->referencedObject);
        if (object) {
            object->m_name = g_text1a7e618;
        }
    }
    Function107cb70(g_collisionFilter21a3e00, kCollisionLayer, kLayerBitfield);
}
