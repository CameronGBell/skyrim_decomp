// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond7db50, Ownerd7db50, unknown, collection, Collectiond7db50, Resourced7db50, Retaind7db50, Submitd7db50, Released7db50: GUESS(low)
#pragma once

struct Resourced7db50;
struct Collectiond7db50;
struct Ownerd7db50 {
    unsigned char unknown[192];
    Collectiond7db50* collection;
};

extern "C" void Retaind7db50(Resourced7db50*);
extern "C" void Released7db50(Resourced7db50*);
extern "C" void Submitd7db50(Collectiond7db50**, Resourced7db50* const*);

void Functiond7db50(Ownerd7db50& owner, Resourced7db50* resource);  // compared: 0xd7db50
