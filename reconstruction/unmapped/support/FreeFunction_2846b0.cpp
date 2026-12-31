// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x2846b0 Function2846b0
// Adapted bodies: none.
#include "FreeFunction_2846b0.h"

// Handles automatic door proximity notifications, starting a fade callback at activate distance or showing the door prompt at display distance.
void Function2846b0(NiAVObject_2846b0* a_object, std::uint32_t a_index, bool a_inside)
{
    RefObject_2846b0* const raw = FindReferenceFor3D_2846b0(a_object);
    RefPtr_2846b0 ref(raw);
    if (ref.ptr && raw->baseForm40->formType1A == 0x1D && !TestBit_2846b0(raw->formFlags10, 0x17) &&
        !ref.ptr->IsDisabled()) {
        if (a_inside && g_player_2846b0->IsOnMount()) {
            ShowNotification_2846b0(g_dismountMsg_2846b0, nullptr, true);
            return;
        }
        if (g_player_2846b0->processF8 && g_player_2846b0->processF8->GetFadeState() != 4 &&
            (g_playerControls_2846b0->CheckControls() || !TestBit_2846b0(g_controlMap_2846b0->flags120, 6)) &&
            (g_player_2846b0->flagsBEC & 1) == 0) {
            bool showPrompt = false;
            if (a_index == 0 && a_inside) {
                showPrompt = true;
            } else if (a_inside && a_index == 1) {
                RefHandle_2846b0 handle = ref.ptr->CreateRefHandle();
                CancelTask_2846b0(g_taskMgr_2846b0);
                SetFadeFlag_2846b0(false);
                FadeCallback_2846b0* const cb = new FadeCallback_2846b0(handle);
                StartFade_2846b0(g_fadeDuration_2846b0, cb, 0.0f);
            }

            TeleportData_2846b0* const teleport = ref.ptr->GetTeleportData();
            FixedString_2846b0 label;
            if (showPrompt && teleport) {
                label.Copy(GetExtraName_2846b0(&ref.ptr->extraList70));
                if (label.GetLength() == 0) {
                    label.Copy(GetTeleportName_2846b0(teleport));
                }
            }
            ShowDoorPrompt_2846b0(showPrompt, label.GetText());
        }
    }
}
