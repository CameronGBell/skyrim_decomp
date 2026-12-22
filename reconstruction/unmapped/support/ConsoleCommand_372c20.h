// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConsoleCommand, ToggleFlyCam: CRASHLOGGER_PDB(59818@2026.10.24)
// FlyCamMain, FlyCamPlayerCamera, FlyCamControlMap, FlyCamConsoleLog, FlyCamExtractArgs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FlyCamMain {
    std::uint8_t unk00[0x16];
    std::uint8_t freezeTime16;
};
static_assert(offsetof(FlyCamMain, freezeTime16) == 0x16, "FlyCamMain::freezeTime16 offset");

class FlyCamPlayerCamera {
public:
    std::uint8_t unk00[0x28];
    void* currentState28;
    std::uint8_t unk30[0xA0];
    void* freeCameraStateD0;

    void ToggleFreeCameraMode(bool a_freezeTime);
};
static_assert(offsetof(FlyCamPlayerCamera, currentState28) == 0x28, "FlyCamPlayerCamera::currentState28 offset");
static_assert(offsetof(FlyCamPlayerCamera, freeCameraStateD0) == 0xD0, "FlyCamPlayerCamera::freeCameraStateD0 offset");

class FlyCamControlMap {
public:
    void PushInputContext(std::uint32_t a_context);
    void PopInputContext(std::uint32_t a_context);
};

struct FlyCamConsoleLog {
    void Print(const char* a_fmt, ...);
};

extern FlyCamMain* g_flyCamMain;
extern FlyCamPlayerCamera* g_flyCamPlayerCamera;
extern FlyCamControlMap* g_flyCamControlMap;
extern FlyCamConsoleLog* g_flyCamConsoleLog;
extern __declspec(thread) std::uint8_t g_flyCamTlsConsolePrint;
extern const char kFlyCamFormat[];
extern const char kFlyCamOn[];
extern const char kFlyCamOff[];

bool FlyCamExtractArgs(
    void* a_paramInfo,
    void* a_scriptData,
    std::uint32_t& a_opcodeOffsetPtr,
    void* a_thisObj,
    void* a_containingObj,
    void* a_scriptObj,
    void* a_locals,
    ...);

class ConsoleCommand {
public:
    static bool ToggleFlyCam(
        void* a_paramInfo,
        void* a_scriptData,
        void* a_thisObj,
        void* a_containingObj,
        void* a_scriptObj,
        void* a_locals,
        double& a_result,
        std::uint32_t& a_opcodeOffsetPtr);
};
