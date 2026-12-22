// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe606c0 Functione606c0
// CI hash: 0xe606c0 ?Functione606c0@@YAXPEAURecord_e606c0@@PEAUStream_e606c0@@@Z
// Adapted bodies: none.
#include "FreeFunction_e606c0.h"

// Write the identifier and flags before serializing the payload.
void Functione606c0(Record_e606c0* record, Stream_e606c0* stream)
{
    {
        auto identifier = record->identifier;
        stream->methods->write(stream, &identifier, sizeof(identifier));
    }
    {
        auto flags = record->flags;
        stream->methods->write(stream, &flags, sizeof(flags));
    }
    writePayload_e606c0(stream, &record->payload);
}
