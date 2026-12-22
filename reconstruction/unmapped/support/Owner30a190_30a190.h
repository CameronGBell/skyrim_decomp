// Source exposure: mixed (sibling game-code declarations through the included list header; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner30a190, Callee30a310: GUESS(low) STANDIN; only what the code uses is declared
// a_owner: GUESS(low) STANDIN; placeholder names
// Unk30a880Item: GUESS(low); declared in the included header
// BSSimpleList: SIBLING(fo4-private@1b765c70, author-permission); declared in the included header
#pragma once

#include "../../bscore/BSSimpleList_30a880.h"

class Owner30a190;

void Callee30a310(Owner30a190* a_owner);  // callee at 0x30a310, declared only; not reconstructed here

// A list owner: a cleanup call, then the list base is destroyed.
class Owner30a190 : public BSSimpleList<Unk30a880Item*>
{
public:
    ~Owner30a190();  // compared: 0x30a190
};
