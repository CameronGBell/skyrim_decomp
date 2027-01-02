// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; this project's own headers; one CrashLogger PDB name; the pinned image listing).
// Code origin: drafted from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xf011e0 BSResourceNiBinaryStream::BSResourceNiBinaryStream
#include "BSResourceNiBinaryStream_f011e0.h"

// Finds a resource by its name and opens it without a buffer; when there is none, the stream stays empty.
BSResourceNiBinaryStream::BSResourceNiBinaryStream(const char* apFileName, bool abWrite, BSResource::Location* apLocation) :
    buffer(nullptr), streamPos(0)
{
    _readFn = Functionf01910;
    _writeFn = Functionf01980;
    if (BSResource::GetOrCreateStream(apFileName, stream, abWrite, apLocation) == BSResource::ErrorCode::kNone) {
        stream->Open(BSResource::Stream::kUnk1 | BSResource::Stream::kUnk3);
    } else {
        stream = nullptr;
    }
}
