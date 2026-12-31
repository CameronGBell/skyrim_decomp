// Source exposure: mixed (pinned local image, merged Havok and listener layouts, and declarations via shared headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction with the world settings destructor adapted as noted in the header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2cc880 TESObjectCELL_2cc880::CreatePhysicsWorld
// Adapted bodies: the settings destructor follows bshavok/hkpWorldCinfo_2d1c30.cpp, as noted in the header.
// CI hash: 0x2cc880 ?CreatePhysicsWorld@TESObjectCELL_2cc880@@SAPEAUWorld2cc880@@AEBUPoint2cc880@@PEAU1@@Z
#include "TESObjectCELL_2cc880.h"

// Construct the physics world and install the listeners appropriate to this cell.
World2cc880* TESObjectCELL_2cc880::CreatePhysicsWorld(const Point2cc880& origin, TESObjectCELL_2cc880* cell)
{
    AutoMemContext context(0x30);
    bool inside = cell && (cell->flags & 1);
    Settings2cc880 settings;
    settings.Edge((inside ? extent2cc880 : 147456.0f) * scale2cc880);
    settings.mode = 0;
    World2cc880* world;
    if (inside) {
        world = new World2cc880(settings);
    } else {
        auto high = high2cc880;
        auto low = low2cc880;
        world = new Exterior2cc880(settings, high, low);
    }
    world->Set(option2cc880);
    if (service2cc880) {
        service2cc880->Notify(world->Access());
    }
    auto listener = new Listener2cc880;
    world->Add(listener);
    world->listener = listener;
    auto contact = new Contact2cc880;
    world->Register(contact);
    float z;
    if (!inside) {
        world->Add(new Wind2cc880);
        z = 0.0f;
    } else {
        z = origin.z;
    }
    world->SetOrigin(Point2cc880(origin.x, origin.y, z));
    world->SetState(0);
    world->active = !disabled2cc880;
    return world;
}
