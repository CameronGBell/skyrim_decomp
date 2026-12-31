// Source exposure: mixed (pinned image listing and CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbd4870 BShkbAnimationGraph_bd4870::Attach
// Adapted bodies: none
// CI hash: 0xbd4870 ?Attach@BShkbAnimationGraph_bd4870@@QEAAXM@Z
#include "BShkbAnimationGraph_bd4870.h"

// Move the rig's bodies to the target world and install the per-body and group actions.
void BShkbAnimationGraph_bd4870::Attach(float strength)
{
    auto rig = Current();
    auto world = port ? port->GetWorld() : nullptr;
    if (!rig || !world || !rig->bodies[0] || !rig->bodies[0]->world) {
        return;
    }
    Lockbd4870 lock(port, Lockbd4870::kWrite);
    const int count = rig->bodies._size;
    Scratchbd4870 bodies(count);
    const int kActivate = 1;
    for (int i = 0; i < count; ++i) {
        auto body = rig->bodies[i];
        bodies.pushBack(body);
        if (world != bodies[i]->world) {
            if (bodies[i]->world) {
                bodies[i]->world->Remove(bodies[i]);
            }
            world->Add(bodies[i], kActivate);
        }
        auto action = new Handlerbd4870(bodies[i], strength);
        world->AddAction(action);
        action->removeReference();
    }
    const int available = rig->constraints._size;
    for (int i = 0; i < available; ++i) {
        if (!rig->constraints[i]->owner) {
            world->AddConstraint(rig->constraints[i]);
        }
        const auto body = rig->constraints[i]->body;
        const int bone = rig->Find(body);
        if (!rig->constraints[i]->isEnabled() && bone != -1 && rig->bones->data[bone].lockTranslation) {
            rig->constraints[i]->setEnabled(true);
        }
    }
    auto group = new Groupbd4870(bodies, 0);
    world->AddAction(group);
    group->Prepare();
    group->Start(strength);
    group->removeReference();
}
