// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione93030, Recorde93030, prefix, index, Requeste93030, record, result, Tablee93030, enabled, Lookupe93030, Processe93030: GUESS(low)
#pragma once

struct Recorde93030
{
    unsigned char prefix[0x2c];
    unsigned index;
};

struct Requeste93030
{
    Recorde93030* record;
    void* result;
};

struct Tablee93030
{
    unsigned char prefix[0x40];
    const unsigned char* enabled;
};

void* Lookupe93030(Tablee93030* table, unsigned index);
void Processe93030(Tablee93030* table, Requeste93030* request, unsigned mode, bool active);

void Functione93030(Tablee93030* table, Requeste93030* request, unsigned mode);
