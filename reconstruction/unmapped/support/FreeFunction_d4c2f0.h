// SPDX-License-Identifier: CC0-1.0
 // Source exposure: binary-analysis (the pinned image listing).
 // Code origin: original reconstruction from the pinned image listing.
 // Functiond4c2f0, Entryd4c2f0, Collectiond4c2f0, unknown, object, entries, count, SetStated4c2f0: GUESS(low)
#pragma once

struct Entryd4c2f0 {
     unsigned long long unknown;
     void* object;
 };
 
 struct Collectiond4c2f0 {
     unsigned char unknown[64];
     Entryd4c2f0* entries;
     unsigned long long count;
 };
 
 extern "C" void SetStated4c2f0(void* object, unsigned state);

void Functiond4c2f0(Collectiond4c2f0* collection);
