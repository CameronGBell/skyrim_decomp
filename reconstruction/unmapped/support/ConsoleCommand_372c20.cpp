// 0x372c20 ConsoleCommand::ToggleFlyCam
// CI hash: 0x372c20 ?ToggleFlyCam@ConsoleCommand@@SA_NPEAX00000AEANAEAI@Z
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "ConsoleCommand_372c20.h"

// Executes the ToggleFlyCam console command, updating free-camera mode and input context.
bool ConsoleCommand::ToggleFlyCam(
    void* a_paramInfo,
    void* a_scriptData,
    void* a_thisObj,
    void* a_containingObj,
    void* a_scriptObj,
    void* a_locals,
    double& a_result,
    std::uint32_t& a_opcodeOffsetPtr) {
    (void)a_result;
    std::uint32_t mode = 0;
    if (!FlyCamExtractArgs(
            a_paramInfo,
            a_scriptData,
            a_opcodeOffsetPtr,
            a_thisObj,
            a_containingObj,
            a_scriptObj,
            a_locals,
            &mode)) {
        return false;
    }

    if (mode == 99) {
        g_flyCamMain->freezeTime16 = 0;
        return true;
    }

    if (mode != 4 && mode != 41) {
        g_flyCamPlayerCamera->ToggleFreeCameraMode(mode == 1 || mode == 2 || mode == 5);

        bool inFreeCam = (g_flyCamPlayerCamera->currentState28 == g_flyCamPlayerCamera->freeCameraStateD0);
        if (inFreeCam) {
            g_flyCamControlMap->PushInputContext(0xD);
        } else {
            g_flyCamControlMap->PopInputContext(0xD);
        }

        if (g_flyCamTlsConsolePrint != 0) {
            g_flyCamConsoleLog->Print(kFlyCamFormat, inFreeCam ? kFlyCamOn : kFlyCamOff);
        }
    }

    return true;
}
