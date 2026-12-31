// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1d9eb0 BGSOpenCloseForm::SetOpenState
// CI hash: 0x1d9eb0 ?SetOpenState@BGSOpenCloseForm@@SA_NPEAUBGSOpenCloseFormRef@@_N1@Z
// Adapted bodies: none.
#include "BGSOpenCloseForm_1d9eb0.h"

// Walk the parent types to check whether the controller supports graph transitions.
static inline bool BGSOpenCloseFormIsGraph(BGSOpenCloseFormGraph* graph)
{
    for (auto* type = graph->table->GetType(graph); type; type = type->parent) {
        if (type == &BGSOpenCloseFormGraphType) {
            return true;
        }
    }
    return false;
}

// Queue or play an open or close transition and optionally notify the door manager.
// The CrashLogger PDB lists this without parameters and returning nothing; this declaration follows what the body reads and returns.
bool BGSOpenCloseForm::SetOpenState(BGSOpenCloseFormRef* ref, bool open, bool notify)
{
    bool played = false;
    if (ref && ref->base) {
        switch (static_cast<unsigned>(ref->base->type)) {
        case 0x18:
        case 0x1c:
        case 0x1d:
        {
            if (BGSOpenCloseFormShouldQueue() && ref != BGSOpenCloseFormActive_tls_0x5f8) {
                BGSOpenCloseFormTasks->Enqueue(ref, open, notify);
                return true;
            }

            if (open) {
                ref->SetFlag(4);
            } else {
                ref->ClearFlag(4);
            }

            auto* root = ref->table->GetRoot(ref);
            BGSOpenCloseFormGraph* graph = nullptr;
            if (root && root->graph) {
                auto* candidate = root->graph;
                graph = BGSOpenCloseFormIsGraph(candidate) ? candidate : nullptr;
            }
            if (graph) {
                void* opening = BGSOpenCloseFormFind(graph, BGSOpenCloseFormGetNames()->open);
                void* closing = BGSOpenCloseFormFind(graph, BGSOpenCloseFormGetNames()->close);
                if (opening && closing) {
                    if (open) {
                        ref->Play(graph, opening, closing, notify);
                    } else {
                        ref->Play(graph, closing, opening, notify);
                    }
                    played = true;
                }
            } else {
                if (open) {
                    ref->Send(BGSOpenCloseFormOpenEvent);
                } else {
                    ref->Send(BGSOpenCloseFormCloseEvent);
                }
            }

            if (notify) {
                unsigned handle = BGSOpenCloseFormNullHandle;
                ref->extra.Reset(handle);
                if (BGSOpenCloseFormNotify && ref->base->type == 0x1d &&
                    ref->table->GetRoot(ref) && !ref->Teleport()) {
                    if (open) {
                        BGSOpenCloseFormEvents->Open(ref);
                    } else {
                        BGSOpenCloseFormEvents->Close(ref);
                    }
                }
            }
            break;
        }
        case 0x19:
        case 0x27:
        case 0x28:
            goto done;
        default:
            break;
        }
    }
done:
    return played;
}
