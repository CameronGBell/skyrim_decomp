// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Record4f7400, table, unknown, values, CopyBase4f7400, destination, source, Table4f7400, Function4f7400: GUESS(low)
#pragma once

struct Record4f7400 {
    const void* table;
    char unknown[0x120];
    unsigned values[5];
};

extern "C" void CopyBase4f7400(Record4f7400* destination, const Record4f7400* source);
extern "C" const void* const Table4f7400[];

Record4f7400* Function4f7400(Record4f7400* destination, const Record4f7400* source);
