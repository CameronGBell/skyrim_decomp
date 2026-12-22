// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MovementControllerNPC, MovementControllerNPC::sub_1406F0660: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementControllerNPCControl, unknown00, MovementControllerNPCMethods, methods, control, unknown130, pending, active, unknown1CA, unused, begin, end, MovementControllerNPCAction0, MovementControllerNPCAction1, MovementControllerNPCAction2, MovementControllerNPCAction3, MovementControllerNPCAction4, MovementControllerNPCAction5, MovementControllerNPCAction6, MovementControllerNPCAction10, MovementControllerNPCAction11, MovementControllerNPCAction12, MovementControllerNPCAction13, MovementControllerNPCAction14: GUESS(low)
#pragma once

class MovementControllerNPC
{
public:
    void sub_1406F0660(int action);

private:
    unsigned char unknown00[0x128];
    struct MovementControllerNPCControl {
        struct MovementControllerNPCMethods {
            void* unused;
            void (*begin)(MovementControllerNPCControl*);
            void (*end)(MovementControllerNPCControl*);
        };
        MovementControllerNPCMethods* methods;
    } control;
    unsigned char unknown130[0x98];
    bool pending;
    bool active;
    unsigned char unknown1CA[6];
};
static_assert(sizeof(MovementControllerNPC) == 0x1D0, "Controller size");

extern "C" {
    void MovementControllerNPCAction0(MovementControllerNPC*);
    void MovementControllerNPCAction1(MovementControllerNPC*);
    void MovementControllerNPCAction2(MovementControllerNPC*);
    void MovementControllerNPCAction3(MovementControllerNPC*);
    void MovementControllerNPCAction4(MovementControllerNPC*);
    void MovementControllerNPCAction5(MovementControllerNPC*);
    void MovementControllerNPCAction6(MovementControllerNPC*);
    void MovementControllerNPCAction10(MovementControllerNPC*);
    void MovementControllerNPCAction11(MovementControllerNPC*);
    void MovementControllerNPCAction12(MovementControllerNPC*);
    void MovementControllerNPCAction13(MovementControllerNPC*);
    void MovementControllerNPCAction14(MovementControllerNPC*);
}
