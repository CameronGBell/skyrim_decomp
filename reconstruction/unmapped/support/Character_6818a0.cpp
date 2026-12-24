// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6818a0 Character::sub_1405DD230
// CI hash: 0x6818a0 ?sub_1405DD230@Character@@QEAAXPEAV1@@Z
// Adapted bodies: none.
#include "Character_6818a0.h"

// Notify the event manager and select or build a package targeting the dead character.
void Character::sub_1405DD230(Character* other)
{
    Character6818Scope scope(0x70);
    if (!other || !other->table->isDead(other, false)) {
        return;
    }

    Character6818Event event;
    Character6818BuildEvent(&event, this, other, Character6818GetLocation(cell));
    auto* manager = Character6818Manager();
    manager->Character6818Send(Character6818EventId, event);

    if (auto* package = base ? Character6818Find(base, this) : nullptr) {
        Character6818Reset(this, false);
        package->Prepare(this);
        process->Start(package, this);
        if (package->type == 0x12) {
            if (auto* data = process->data) {
                auto& values = data->values;
                unsigned handle;
                values.Character6818Store(1, 1, Character6818Handle(other, &handle));
            }
        }
        return;
    }

    auto* package = Character6818Create(0x19);
    package->flags |= 0x400006;
    Character6818Location location;
    location.SetMode(0);
    location.SetReference(other);
    location.SetRadius(100);
    package->SetLocation(&location);

    Character6818Target target;
    package->SetTarget(&target);
    package->options = 0x10;
    package->target->SetMode(0);
    package->target->SetReference(other);
    package->Enable(true);
    process->Refresh();
    if (process->current) {
        package->Inherit(process->current);
    }
    table->assign(this, package, true, true);
    if (other->process) {
        other->process->MarkTarget(true);
    }
    other->timer = Character6818ResetTime;
}
