// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: original reconstruction from the pinned image listing; the declaration is that of the merged InlineText1379400.h.
// SPDX-License-Identifier: CC0-1.0
// 0x128bf80 Check128bf80
// CI hash: 0x128bf80 ?Check128bf80@@YAXPEAX_NPEBD@Z
// Adapted bodies: none.
#include "FreeFunction_128bf80.h"

// Logs a_message as a warning when a_ok is false, unless the log filter holds warnings back. The owner is not looked at.
void Check128bf80(void*, bool a_ok, const char* a_message)
{
    if (!a_ok) {
        if (!LogFilter_1258690(kWarningLevel)) {
            if (gUnk3351380 && gLogLevels_20d4ff0[static_cast<int>(gLogChannel_20d5024)] <= kWarningLevel) {
                Obj12586a0::Function12586a0(kWarningLevel, Text_1acd380, a_message);
            }
            if (LogSinkEn_12584b0(kWarningLevel)) {
                Obj12586e0::Function12586e0(kWarningLevel, Text_1acd380, a_message);
            }
        }
    }
}
