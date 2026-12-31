// Near miss: 96.6% | register-schedule
// Source exposure: mixed (through the included header, the sources named there; the pinned image listing).
// Code origin: written from the pinned image listing over the merged bhkWorld_1048b60.h (this project), whose class it completes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the included headers name their own
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x1048e80 bhkWorld_1048b60::~bhkWorld_1048b60
// kWorldMemoryContext: GUESS(low); as in bhkWorld_1048b60.cpp
#include "include/1048e80/bhkWorld_1048b60.h"

constexpr std::uint32_t kWorldMemoryContext = 0x30;

// Takes the listeners away from the physics world, lets go of it, and destroys what the bodies and actions left here.
bhkWorld_1048b60::~bhkWorld_1048b60()
{
    AutoMemContext context(kWorldMemoryContext);
    --g_worldCount333652c;
    if (referencedObject && g_collectViolatedConstraints20d18b8) {
        static_cast<HavokWorld_1048b60*>(referencedObject)->RemoveConstraintListener(&constraintProjector);
    }
    if (suspendInactiveAgents) {
        suspendInactiveAgents->RemoveReference();
        suspendInactiveAgents = nullptr;
    }
    bhkSerializable_1048b60::Unk_30();
    for (std::int32_t i = 0; i < entityListeners._size; ++i) {
        delete entityListeners._data[i];
    }
    entityListeners._size = 0;
    actions.clear();
}
