// SPDX-License-Identifier: CC0-1.0
 // Source exposure: binary-analysis (the pinned image listing).
 // Code origin: original reconstruction from the pinned image listing.
 // Functionf5ebc0, Objectf5ebc0, Slotf5ebc0, Tablef5ebc0, unknown, flags, tag, object, data, slots: GUESS(low)
#pragma once

struct Objectf5ebc0 {
     unsigned char unknown[0xF4];
     unsigned flags;
 };
 
 struct Slotf5ebc0 {
     unsigned short tag;
     Objectf5ebc0* object;
     void* data;
 };
 
 struct Tablef5ebc0 {
     unsigned char unknown[0x58];
     Slotf5ebc0** slots;
 };

void Functionf5ebc0(Tablef5ebc0* table, unsigned short index, Objectf5ebc0* object,
                     unsigned short tag, void* data);
