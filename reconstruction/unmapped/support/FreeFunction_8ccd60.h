// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8ccd60, Record8ccd60, Stream8ccd60, unknown, id, gap, values, reserved, tail, WriteBase8ccd60, WriteId8ccd60, WriteBlock8ccd60, WriteTail8ccd60: GUESS(low)
#pragma once

struct Stream8ccd60;
struct Record8ccd60 {
    unsigned char unknown[0x118];
    unsigned id;
    unsigned char gap[12];
    unsigned values[3];
    unsigned char reserved[20];
    unsigned char tail[1];
};

void WriteBase8ccd60(Record8ccd60*, Stream8ccd60*);
void WriteId8ccd60(Stream8ccd60*, unsigned*, unsigned);
void WriteBlock8ccd60(Stream8ccd60*, unsigned*, unsigned, unsigned, unsigned);
void WriteTail8ccd60(unsigned char*, Stream8ccd60*);

void Function8ccd60(Record8ccd60* record, Stream8ccd60* stream);
