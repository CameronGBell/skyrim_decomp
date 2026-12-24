// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8db240, Record8db240, record, Reader8db240, reader, prefix, extra, values, Methods8db240, reserved, version, methods, readPrefix8db240, readExtra8db240, readValue8db240: GUESS(low)
#pragma once

struct Record8db240 {
    unsigned long long prefix;
    unsigned extra;
    unsigned values[3];
};

struct Reader8db240;
struct Methods8db240 {
    void* reserved;
    unsigned char (*version)(Reader8db240*);
};

struct Reader8db240 {
    const Methods8db240* methods;
};

void readPrefix8db240(Record8db240*, Reader8db240*);
void readExtra8db240(Reader8db240*, unsigned*);
void readValue8db240(Reader8db240*, unsigned*, unsigned, unsigned);

void Function8db240(Record8db240* record, Reader8db240* reader);
