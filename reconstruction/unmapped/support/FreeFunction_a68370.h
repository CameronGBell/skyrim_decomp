// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona68370, Keya68370, Ownera68370, Indexa68370, Entrya68370, data, prefix, primary, fallback, finda68370, reseta68370, applya68370, finisha68370: GUESS(low)
#pragma once

struct Keya68370 { unsigned char data[24]; };
struct Ownera68370 {
    unsigned char prefix[16];
    Keya68370 primary;
    Keya68370 fallback;
};
struct Indexa68370;
struct Entrya68370;
Entrya68370* finda68370(Indexa68370*, Keya68370*);
void reseta68370(Entrya68370*, unsigned);
void applya68370(Entrya68370*, Keya68370*, bool);
void finisha68370(Ownera68370*);

void Functiona68370(Ownera68370* owner, Indexa68370* index);  // compared: 0xa68370
