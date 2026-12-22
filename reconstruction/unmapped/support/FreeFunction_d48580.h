// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond48580, Record_d48580, Owner_d48580, payload, status, unknown, record: GUESS(low)
#pragma once

struct Record_d48580 {
    unsigned payload[10];
    unsigned short status;
};

struct Owner_d48580 {
    unsigned char unknown[0x2b78];
    const Record_d48580* record;
};

void Functiond48580(const Owner_d48580* owner, Record_d48580* output);
