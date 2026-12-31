// Source exposure: mixed (the pinned image listing; skyrim/interface/BinkPlayback_11b1be0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x11b1dc0 BinkPlayback::Open
// CI hash: 0x11b1dc0 ?Open@BinkPlayback@@QEAA_NPEBD_N11@Z
// Labels: in the header of the same name.
#include "BinkPlayback_11b1dc0.h"

namespace
{
    constexpr std::size_t kPathLength = 0x104;  // MAX_PATH of the Windows headers
    constexpr std::uint32_t kPreload = 0x2000;
    constexpr std::uint32_t kNoThread = 0x8000000;
    constexpr std::int32_t kMovieChannel = 0x13;
}

// 0x11b1dc0
// Opens the named file under the path prefix kText_1abb348, preloading it on request when it is small enough or preloading is forced.
bool BinkPlayback::Open(const char* a_name, bool a_quiet, bool a_preload, bool a_forcePreload)
{
    char path[kPathLength];
    std::strcpy(path, kText_1abb348);
    strcat_s(path, sizeof(path), a_name);

    std::uint32_t flags = 0;
    if (a_preload || a_forcePreload) {
        struct _stat64i32 status;
        if (_stat64i32(path, &status) != -1 && (status.st_size <= g_maxPreloadSize || a_forcePreload)) {
            flags = kPreload;
        }
    }

    bool offThread = false;
    const unsigned long thread = GetCurrentThreadId();
    if (thread != g_moviePlayer->GetThreadID()) {
        offThread = true;
        flags |= kNoThread;
    }
    g_moviePlayer->unk05();
    bink = BinkOpen(path, flags);
    bool result = true;
    if (!bink) {
        if (!a_quiet) {
            Function1c9850(kMovieChannel, kText_1abb358, a_name);
        }
        state = 0;
        result = false;
    }
    if (offThread) {
        g_moviePlayer->ReleaseContext();
    }
    g_moviePlayer->unk06();
    return result;
}
