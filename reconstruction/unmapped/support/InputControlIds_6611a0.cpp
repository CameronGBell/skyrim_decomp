// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6611a0 InputControlIds::Free_1405BB1A0
// Adapted bodies: none.
#include "InputControlIds_6611a0.h"

// Release the eight control names immediately before the exclusive end index.
template <std::size_t End>
static inline void InputControlIdsReleaseEight(InputControlIdsEntry* controls)
{
    InputControlIdsRelease(&controls[End - 1]);
    InputControlIdsRelease(&controls[End - 2]);
    InputControlIdsRelease(&controls[End - 3]);
    InputControlIdsRelease(&controls[End - 4]);
    InputControlIdsRelease(&controls[End - 5]);
    InputControlIdsRelease(&controls[End - 6]);
    InputControlIdsRelease(&controls[End - 7]);
    InputControlIdsRelease(&controls[End - 8]);
}

// Release the control names in reverse order and clear the shared instance.
void InputControlIds::Free_1405BB1A0()
{
    InputControlIdsReleaseEight<103>(controls);
    InputControlIdsReleaseEight<95>(controls);
    InputControlIdsReleaseEight<87>(controls);
    InputControlIdsReleaseEight<79>(controls);
    InputControlIdsReleaseEight<71>(controls);
    InputControlIdsReleaseEight<63>(controls);
    InputControlIdsReleaseEight<55>(controls);
    InputControlIdsReleaseEight<47>(controls);
    InputControlIdsReleaseEight<39>(controls);
    InputControlIdsReleaseEight<31>(controls);
    InputControlIdsReleaseEight<23>(controls);
    InputControlIdsReleaseEight<15>(controls);
    InputControlIdsRelease(&controls[6]);
    InputControlIdsRelease(&controls[5]);
    InputControlIdsRelease(&controls[4]);
    InputControlIdsRelease(&controls[3]);
    InputControlIdsRelease(&controls[2]);
    InputControlIdsRelease(&controls[1]);
    InputControlIdsRelease(&controls[0]);
    g_inputControlIds = nullptr;
}
