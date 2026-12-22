// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa45f90 papyrus::ObjectReference::InterruptCast
// Adapted bodies: none
#include "ObjectReference_a45f90.h"

// Interrupts the reference's casting without refund: an actor through its own call, any other reference through its magic-caster extra data when it has one.
void papyrus::ObjectReference::InterruptCast(VM*, std::uint32_t, TESObjectREFR* a_self)
{
    Actor* const actor = a_self->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_self) : nullptr;
    if (actor) {
        actor->InterruptCast_140631C80(false);
        return;
    }
    MagicCaster* const caster = static_cast<ExtraMagicCaster*>(a_self->extraList.Function17e840(ExtraDataType::kMagicCaster));
    if (caster) {
        caster->InterruptCast(false);
    }
}
