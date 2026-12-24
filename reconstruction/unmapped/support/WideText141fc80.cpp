// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: adapted from unmapped/support/WideText12fd9f0.cpp, which does the same for a text of another length.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x141fc80 WideText141fc80::AssignMultibyte
// CI hash: 0x141fc80 ?AssignMultibyte@WideText141fc80@@QEAAXPEBD_K@Z
// Adapted bodies: WideText12fd9f0::AssignMultibyte, from unmapped/support/WideText12fd9f0.cpp.
#include "WideText141fc80.h"

// guess: a logging macro; the program repeats this sequence at each use instead of calling a function.
// Logs a text as one error line, unless the channel filters it out.
#define WIDETEXT_LOG_ERROR(a_text)                                                              \
    do {                                                                                        \
        if (!LogFilter_128c360(gLogChannel_20d5024, 4)) {                                    \
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= 4) { \
                LogConsole_12586a0(4, g_textFormat_1ad2778, (a_text).Text_1420bc0());           \
            }                                                                                   \
            if (LogSinkEn_128c1a0(4, gLogChannel_20d5024)) {                              \
                LogSink_12586e0(4, g_textFormat_1ad2778, (a_text).Data());                      \
            }                                                                                   \
        }                                                                                       \
    } while (0)

// Replaces the text with a_count bytes of multibyte text. Text that does not convert is logged.
void WideText141fc80::AssignMultibyte(const char* a_text, std::size_t a_count)
{
    Clear();
    if (a_count != 0) {
        const NarrowText141fc80 source(a_text, a_count);
        const std::size_t       wideLength = ConvertToWide(nullptr, 0, source.Data(), a_count);
        if (wideLength == static_cast<std::size_t>(-1)) {
            WIDETEXT_LOG_ERROR(source);
            return;
        }

        Resize(wideLength);
        if (ConvertToWide(Data(), wideLength + 1, source.Data(), a_count) == static_cast<std::size_t>(-1)) {
            WIDETEXT_LOG_ERROR(source);
        }
    }
}
