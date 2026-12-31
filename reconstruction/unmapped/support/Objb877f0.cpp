// Source exposure: mixed (the pinned image listing and RTTI, community, sibling and CrashLogger PDB names through shared Havok headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb877f0 Objb877f0::Functionb877f0
// Adapted bodies: none.
// CI hash: 0xb877f0 ?Functionb877f0@Objb877f0@@QEBAPEAU1@XZ
#include "Objb877f0.h"

// The kind must agree with the derived type. Wrappers need a non-null child and an acyclic chain.
// The copy helpers and path acquisition are assumed to succeed. Retain the motors of each copy.
Objb877f0* Objb877f0::Functionb877f0() const
{
    switch (Kind()) {
    case 0:
        return CloneKind0();
    case 1:
        return CloneKind1();
    case 2: {
        auto copy = CloneKind2();
        if (copy->motor) {
            copy->motor->addReference();
        }
        return copy;
    }
    case 3: {
        auto copy = CloneKind3();
        auto path = static_cast<const PathCopy*>(this)->path;
        // The temporary owns a reference. SetPath receives the original path,
        // even if the virtual call returned a different object.
        auto temporary = path->Acquire();
        copy->SetPath(path);
        temporary->removeReference();
        return copy;
    }
    case 6: {
        auto copy = CloneKind6();
        if (copy->motor) {
            copy->motor->addReference();
        }
        return copy;
    }
    case 7: {
        auto copy = CloneKind7();
        if (copy->MotorX()) {
            copy->MotorX()->addReference();
        }
        if (copy->MotorY()) {
            copy->MotorY()->addReference();
        }
        if (copy->MotorZ()) {
            copy->MotorZ()->addReference();
        }
        return copy;
    }
    case 8:
        return CloneKind8();
    case 9:
        return CloneKind9();
    case 14:
        return CloneKind14();
    case 15:
        return CloneKind15();
    case 18:
        return CloneKind18();
    case 19:
        return CloneKind19();
    case 12: {
        auto source = static_cast<const LinkWrapper*>(this);
        auto child = source->child->Functionb877f0();
        if (!child) {
            return nullptr;
        }
        auto copy = new LinkWrapper(child);
        child->removeReference();
        copy->limit = source->limit;
        copy->enabled = source->enabled;
        copy->mode = source->mode;
        copy->userData = userData;
        return copy;
    }
    case 13: {
        auto source = static_cast<const ScalarWrapper*>(this);
        auto child = source->GetChild()->Functionb877f0();
        if (!child) {
            return nullptr;
        }
        auto copy = new ScalarWrapper(child);
        child->removeReference();
        copy->limit = source->limit;
        copy->userData = userData;
        return copy;
    }
    default:
        return nullptr;
    }
}
