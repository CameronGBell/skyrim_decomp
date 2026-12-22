// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4f5570 PathingRequestFly::Func4_1404906A0
// Adapted bodies: none
#include "PathingRequestFly_4f5570.h"

// Loads serialized flying pathing request fields and optional versioned parameters from the save stream.
void PathingRequestFly::Func4_1404906A0(FlyLoadStream* a_stream)
{
    LoadBase(a_stream);

    bool hasActor = false;
    a_stream->vtable00->readBool50(a_stream, &hasActor);
    if (hasActor) {
        std::uint32_t formID;
        a_stream->vtable00->readUInt32_60(a_stream, &formID);
        FlyForm* form = LookupFlyForm(formID);
        FlyForm* actor = nullptr;
        if (form) {
            actor = (form->formType1A == 0x3Eu) ? form : nullptr;
        }
        std::uint32_t handle;
        if (actor && (actor->flags28 & 0x3FFu) == 0u) {
            handle = g_flyNullHandle;
        } else {
            std::uint32_t outHandle;
            CreateFlyRefHandle(&outHandle, actor);
            handle = outHandle;
        }
        actorHandle100 = handle;
    }

    bool hasTarget = false;
    a_stream->vtable00->readBool50(a_stream, &hasTarget);
    if (hasTarget) {
        std::uint32_t formID;
        a_stream->vtable00->readUInt32_60(a_stream, &formID);
        FlyForm* form = LookupFlyForm(formID);
        FlyForm* target = nullptr;
        if (form) {
            target = (form->formType1A == 0x4Eu) ? form : nullptr;
        }
        target108 = target;
    }

    a_stream->vtable00->readFloat08(a_stream, &val110);
    if (a_stream->vtable00->getVersion98(a_stream) >= 0x3Cu) {
        a_stream->vtable00->readBool50(a_stream, &flag114);
        a_stream->vtable00->readFloat08(a_stream, &val118);
        a_stream->vtable00->readFloat08(a_stream, &val11C);
    }

    if (a_stream->vtable00->getVersion98(a_stream) >= 0x45u) {
        a_stream->vtable00->readBool50(a_stream, &flag120);
    }
}
