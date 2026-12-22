// Source exposure: mixed (sibling game-code declarations through the included list header; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x30a190 (unmapped/support/Owner30a190_30a190): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Owner4c8380, Callee11f0a70: GUESS(low) STANDIN; only what the code uses is declared
// Unk11f05f0Item: GUESS(low); the element type is unknown, only that it is a pointer
// a_owner: GUESS(low) STANDIN; placeholder names
// BSSimpleList: SIBLING(fo4-private@1b765c70, author-permission); declared in the included header
#pragma once

#include "../../bscore/BSSimpleList_30a880.h"

class Owner4c8380;
struct Unk11f05f0Item;

void Callee11f0a70(Owner4c8380* a_owner);  // callee at 0x11f0a70, declared only; not reconstructed here

// A list owner: a cleanup call, then the list base is destroyed.
class Owner4c8380 : public BSSimpleList<Unk11f05f0Item*>
{
public:
    ~Owner4c8380();  // compared: 0x4c8380
};
