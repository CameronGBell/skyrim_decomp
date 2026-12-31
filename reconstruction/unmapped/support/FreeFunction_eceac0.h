// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (pinned image, CrashLogger names, community declarations via the included headers).
// Code origin: adaptation of project resource lookups checked against the pinned image.
// Adapted bodies: lookup and stream holder from bssystem/LockedLocationCursor_ece9b0.cpp and its header and fallback from FreeFunction_ecec80.cpp (project CC0-1.0).
// PrepareStreamForStringFile: CRASHLOGGER_PDB(59818@2026.10.24)
// StringStream_eceac0, StringStreamPtr_eceac0, TryOpenStringFile, FindStringFile: GUESS(low) STANDIN
// DoClone: from bssystem/LockedLocationCursor_ece9b0.h at 6b6d607a4f, labelled there as a member of BSResource::Stream
// Other names are labelled in the included project headers.
#pragma once

#include "bssystem/AsyncArchiveStream_eca6c0.h"
#include "FreeFunction_ecec80.h"
#include "Obj129a0.h"

class StringStreamPtr_eceac0;

// The synchronous clone operation follows the common stream slots.
class StringStream_eceac0 : public BSResource::Stream
{
public:
    virtual void DoClone(StringStreamPtr_eceac0& destination);  // 05
};

class StringStreamPtr_eceac0
{
public:
    // Keep the source alive while cloning replaces the caller's reference.
    inline StringStreamPtr_eceac0(const StringStreamPtr_eceac0& other) : stream(other.stream)
    {
        if (stream) {
            stream->IncRef();
        }
    }

    // The last holder disposes of the original stream.
    inline ~StringStreamPtr_eceac0()
    {
        if (stream && stream->DecRef() == 0) {
            delete stream;
        }
    }

    StringStream_eceac0* stream;
};

bool FindStringFile(Cursor_ecec80& cursor, const BSResource::ID& name,
    StringStreamPtr_eceac0& stream, std::uint32_t& found);  // callee at 0xec8a60

// Search the registered locations and clone shared streams before returning them.
inline BSResource::ErrorCode TryOpenStringFile(const BSResource::ID& name, StringStreamPtr_eceac0& stream)
{
    using namespace BSResource;
    ErrorCode result = ErrorCode::kNotExist;
    std::uint32_t found = 0;
    SearchScope_ecec80 locations;
    if (FindStringFile(locations.cursor, name, stream, found)) {
        result = ErrorCode::kNone;
        if (found) {
            const StringStreamPtr_eceac0 shared(stream);
            shared.stream->DoClone(stream);
        }
    }
    return result;
}

std::uint32_t PrepareStreamForStringFile(const char* path, StringStreamPtr_eceac0& stream, bool writable, void* owner);
