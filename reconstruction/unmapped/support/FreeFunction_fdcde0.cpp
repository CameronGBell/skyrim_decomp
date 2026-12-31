// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfdcde0 Functionfdcde0
// Functionfdcde0: GUESS(low)

#include "FreeFunction_fdcde0.h"

#include <cstdio>
#include <cstring>

// Appends a text line to a log file, optionally logging an active context header first and flushing on request.
bool Functionfdcde0(const char* a_path, const char* a_text, bool a_flush)
{
    if (!a_path || a_path[0] == 0 || !g_logEnabled_fdcde0) {
        return true;
    }

    EnterCriticalSection(&g_logLock_fdcde0);
    if (g_logContext_fdcde0 && !g_loggingHeader_fdcde0) {
        g_loggingHeader_fdcde0 = true;
        char header[0x100];
        const char* label =
            g_logContext_fdcde0->label0C[0] != 0 ? g_logContext_fdcde0->label0C : g_defaultLabel_fdcde0;
        std::snprintf(header, sizeof(header), g_headerFormat_fdcde0, g_logContext_fdcde0->detail108, label);
        Functionfdcde0(a_path, header, false);
        g_loggingHeader_fdcde0 = false;
    }
    LeaveCriticalSection(&g_logLock_fdcde0);

    bool ok = false;
    SystemFile_fdcde0 file(a_path, 1, 1, false, nullptr);
    if ((file.flags00 & SystemFile_fdcde0::kErrorMask) == 0) {
        std::size_t   written;
        std::uint32_t err = file.Write(a_text, std::strlen(a_text), written);
        file.flags00 = (file.flags00 & SystemFile_fdcde0::kStickyMask) | err;
        if (a_flush) {
            err = file.Flush();
            file.flags00 = (file.flags00 & SystemFile_fdcde0::kStickyMask) | err;
        }
        ok = (file.flags00 & SystemFile_fdcde0::kErrorMask) == 0;
    }
    return ok;
}
