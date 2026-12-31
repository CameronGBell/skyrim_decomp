// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x638fe0 Function638fe0
// Adapted bodies: none
#include "FreeFunction_638fe0.h"

// Applies a queued load-game record to a form directly when its 3D is not loaded, or through a load buffer otherwise.
void Function638fe0(const std::uint32_t* a_kind, Form_638fe0* a_form, Entry_638fe0 a_entry)
{
    Ref_638fe0* const ref = a_form->AsReference();
    if (ref != nullptr) {
        void* const         node = ref->Get3D2();
        Actor_638fe0* const actor = (ref->formType == 0x3Eu) ? static_cast<Actor_638fe0*>(ref) : nullptr;
        if (node == nullptr) {
            switch (*a_kind) {
            case 0u:
                if (actor != nullptr) {
                    Function5c2b90_638fe0(&a_entry, actor);
                } else {
                    ref->extraList.Function16fd60(&a_entry);
                }
                break;
            case 1u:
                Function5c2b90_638fe0(&a_entry, actor);
                break;
            case 2u:
                ref->extraList.Function16ff90(&a_entry);
                break;
            default:
                break;
            }
            return;
        }
    }

    switch (*a_kind) {
    case 0u:
    {
        LoadFormBuffer_638fe0 buf;
        PrepareLoadBuffer_638fe0(&a_entry, &buf, a_form);
        if (Ref_638fe0* const targetRef = a_form->AsReference()) {
            targetRef->Load2fc5e0(&buf);
        } else {
            LogWarning_638fe0(g_msgNoRef_638fe0, a_form->GetName(), a_form->GetFormID());
        }
        break;
    }
    case 1u:
    {
        LoadFormBuffer_638fe0 buf;
        PrepareLoadBuffer_638fe0(&a_entry, &buf, a_form);
        if (Ref_638fe0* const targetRef = a_form->AsReference()) {
            Actor_638fe0* const actor =
                (targetRef->formType == 0x3Eu) ? static_cast<Actor_638fe0*>(targetRef) : nullptr;
            if (actor != nullptr) {
                if (actor->GetProcess675310() != nullptr) {
                    actor->processF8->Load728ae0(&buf);
                } else {
                    LogWarning_638fe0(g_msgNoProc_638fe0, a_form->GetName(), a_form->GetFormID());
                }
            } else {
                LogWarning_638fe0(g_msgNotActor_638fe0, a_form->GetName(), a_form->GetFormID());
            }
        } else {
            LogWarning_638fe0(g_msgNoRef2_638fe0, a_form->GetName(), a_form->GetFormID());
        }
        break;
    }
    case 2u:
    {
        LoadFormBuffer_638fe0 buf;
        PrepareLoadBuffer_638fe0(&a_entry, &buf, a_form);
        if (Ref_638fe0* const targetRef = a_form->AsReference()) {
            targetRef->Load2e19a0(&buf);
        } else {
            LogWarning_638fe0(g_msgNoRef_638fe0, a_form->GetName(), a_form->GetFormID());
        }
        break;
    }
    default:
        break;
    }
}
