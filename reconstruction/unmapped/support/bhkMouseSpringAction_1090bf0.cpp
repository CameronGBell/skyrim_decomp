// 0x1090bf0 bhkMouseSpringAction::sub_140DEB8E0
// CI hash: 0x1090bf0 ?UpdateAction@bhkMouseSpringAction@@QEAAXPEAUMouseSpringStepInfo@@@Z
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "bhkMouseSpringAction_1090bf0.h"

// Steps the mouse spring action's physics world and logs a warning if its flags are clear.
void bhkMouseSpringAction::UpdateAction(MouseSpringStepInfo* a_stepInfo) {
    MouseSpringMemGuard guard(0x31);

    MouseSpringRigidBody* body = body10 ? body10->GetRigidBody() : nullptr;
    if (body) {
        MouseSpringWorld* world = body->world18;
        if (world && world->GetActiveContext() == nullptr && a_stepInfo->stepCountC6E0 <= 0) {
            world->PrepareStep(a_stepInfo);
            if ((world->flags20 & 0x30) == 0) {
                char messageBuffer[0x200];
                {
                    MouseSpringStream stream(messageBuffer, sizeof(messageBuffer), true);
                    stream.Append(g_mouseSpringWarning);
                    // NOTE: original dereferences g_mouseSpringErrorHandler without null check
                    g_mouseSpringErrorHandler->ReportMessage(1, 0x234F24FC, messageBuffer, g_mouseSpringSourceFile, 0xC7);
                }
                world->FinishStep(a_stepInfo);
            }
        }
    }
}
