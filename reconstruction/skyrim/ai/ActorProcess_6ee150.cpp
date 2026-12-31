// Source exposure: mixed (pinned image and shared headers with community, CrashLogger PDB, symbol map and sibling declarations).
// Code origin: original reconstruction using shared project declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6ee150 ActorProcess::ProcessSandbox6ee150
// Adapted bodies: none
// CI hash: 0x6ee150 ?ProcessSandbox6ee150@ActorProcess@@QEAAXPEAVActor@@@Z
#include "ActorProcess_6ee150.h"

// Initialize the target or move the actor after the target changes.
// Assumes an active package with sandbox data when the state is present.
void ActorProcess::ProcessSandbox6ee150(Actor* actor)
{
    auto* state = static_cast<State6ee150*>(currentPackage.data);
    if (!state) {
        AddToProcedureIndexRunning(actor, 1);
        return;
    }
    switch (state->phase) {
    case 0: {
        auto* package = Resolve6ee150(*this);
        state->phase = 2;
        state->Function7bd8d0(actor, package->packLoc);
        break;
    }
    case 1:
    case 2:
        state->phase = 3;
        // Continue with the path check.
    case 3:
        if (actor->IsPathingComplete()) {
            auto handle = state->handle;
            Ref6ee150 first(handle);
            if (first && state->Function7bdce0()) {
                auto target = state->handle;
                Ref6ee150 second(target);
                if (!second || second.get() == first.get()) {
                    return;
                }
                auto* from = first->parentCell;
                auto* to = second->parentCell;
                const bool remote = (!from || !g_tes32303b8->Function1a2200(from, false)) &&
                                    (!to || !g_tes32303b8->Function1a2200(to, false));
                const bool same = from && from == to;
                if (remote) {
                    if (same) {
                        actor->SetPositionAndController(second->data.location, true);
                    } else {
                        actor->Function677370(second->data.location, actor->GetHeading(false), 0.0f, to, second->GetWorldSpace(), false);
                    }
                } else {
                    const float radius = static_cast<float>(Resolve6ee150(*this)->GetLocationRadius(actor));
                    actor->PathToReference(second.get(), (std::max)(10.0f, radius), nullptr);
                }
            }
        }
        break;
    }
}
