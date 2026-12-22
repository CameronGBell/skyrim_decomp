// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond0baa0, Owner_d0baa0, Payload_d0baa0, Record_d0baa0, CopyData_d0baa0, unknown, references, owner, data, flags, kind, payload: GUESS(low)
#pragma once

struct Owner_d0baa0 {
    unsigned char unknown[16];
    unsigned references;
};

struct Payload_d0baa0 {
    Owner_d0baa0* owner;
    void* data;
    unsigned char flags;
};

struct Record_d0baa0 {
    unsigned char kind;
    Payload_d0baa0 payload;
};

extern "C" void CopyData_d0baa0(Payload_d0baa0*, void*, unsigned char);

Record_d0baa0* Functiond0baa0(Record_d0baa0* record, const Payload_d0baa0* source);
