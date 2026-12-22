// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1cd400 TESFile::SeekNextForm
// CI hash: 0x1cd400 ?SeekNextForm@TESFile@@QEAA_N_N0@Z
// Adapted bodies: none.
#include "TESFile_1cd400.h"

#include <cstring>

// Advance to the next form, optionally skipping ignored records and deferring chunk reads.
bool TESFile::SeekNextForm(bool skipIgnored, bool headerOnly)
{
    if (buffer) {
        buffer = nullptr;
        buffered = 0;
    }

    bool found = TESFileAdvance(headerOnly);
    while (found && skipIgnored && form.type != g_TESFilePrimaryType &&
           form.type != g_TESFileGroupType && (form.flags & 0x1000)) {
        position += 24 + form.size;
        if (position >= limit) {
            std::memset(&form, 0, sizeof(form));
            return false;
        }

        if (g_TESFileLocalMode && local) {
            if (localCursor != position) {
                TESFileSeek(position, g_TESFileOrigin);
                position = localCursor;
            }
        } else if (stream && stream->cursor != position) {
            TESFileSeek(position, g_TESFileOrigin);
            position = stream->cursor;
        }

        if (position == ~0u) {
            char* message;
// NOTE: The error path assumes the system supplied a message buffer.
            FormatMessageA(0x1300, nullptr, GetLastError(), 0x400,
                reinterpret_cast<char*>(&message), 0, nullptr);
            LocalFree(message);
            return false;
        }

        progress[0] = progress[1] = 0;
        std::memset(&form, 0, sizeof(form));
        if (!form.type && TESFileReadHeader()) {
            chunk[0] = chunk[1] = 0;
            if (!headerOnly) {
                TESFileReadChunk();
            }
        }
        if (!form.type) {
            return false;
        }
        found = true;
    }
    return found;
}
