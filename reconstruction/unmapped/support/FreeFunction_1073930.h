// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Record_1073930::Record_1073930, Record_1073930, Source_1073930, Part_1073930, ~Part_1073930, unknown, reserved, part, tag, payload, value, Load_1073930: GUESS(low)
#pragma once

struct Part_1073930
{
    void* value;
    Part_1073930(const Part_1073930& source);
    ~Part_1073930();
};

struct Source_1073930
{
    unsigned char unknown[16];
    Part_1073930 part;
    unsigned char reserved[48];
    unsigned char payload;
};

struct Record_1073930
{
    unsigned char unknown[48];
    Part_1073930 part;
    unsigned short tag;

    Record_1073930(const Source_1073930& source, unsigned short index);
};

void Load_1073930(Record_1073930* record, const unsigned char* payload);
