// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa34920 Functiona34920
// CI hash: 0xa34920 ?Functiona34920@@YA_NPEAURecord_a34920@@PEAUReader_a34920@@I@Z
// Adapted bodies: none.
#include "FreeFunction_a34920.h"

// Preserve the existing flag if the reader reports an error.
static inline bool ReadFlag_a34920(Reader_a34920* reader, unsigned char& result)
{
    unsigned char flag;
    if (reader->ops->read(reader, 1, &flag) != 0)
        return false;

    result = flag;
    return true;
}

// The forwarded argument is tentatively treated as a format version.
// Read the base record and value before committing the final flag.
bool Functiona34920(Record_a34920* record, Reader_a34920* reader, unsigned version)
{
    if (!ReadBase_a34920(record, reader, version) || !ReadValue_a34920(reader, &record->value))
        return false;

    return ReadFlag_a34920(reader, record->flag);
}
