// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe1d970 Ownere1d970::Advance
// Adapted bodies: none.
// CI hash: 0xe1d970 ?Advance@Ownere1d970@@QEAAXPEAUCommande1d970@@@Z
#include "Ownere1d970_e1d970.h"

// guess: adds the callee's result to the offset, rewrites the command's relative values as absolute positions according to its kind (kinds 0 to 3; others are left alone), then lowers a non-zero pending count by one, and copies the offset to start when the count is zero and the latch is set.
void Ownere1d970::Advance(Commande1d970* a_command)
{
    offset += Calleee1daf0(offset, a_command);

    switch (a_command->kind) {
    case 0:
        posX += a_command->x0;
        a_command->kind = 2;
        a_command->x0 = posX;
        a_command->y0 = posY;
        break;
    case 1:
        posY += a_command->x0;
        a_command->kind = 2;
        a_command->x0 = posX;
        a_command->y0 = posY;
        break;
    case 2:
        posX += a_command->x0;
        posY += a_command->y0;
        a_command->x0 = posX;
        a_command->y0 = posY;
        break;
    case 3:
        posX += a_command->x0;
        posY += a_command->y0;
        a_command->x0 = posX;
        a_command->y0 = posY;
        posX += a_command->x1;
        posY += a_command->y1;
        a_command->x1 = posX;
        a_command->y1 = posY;
        break;
    default:
        break;
    }

    if (pending != 0) {
        --pending;
    }
    if (pending == 0 && latchStart != 0) {
        start = offset;
    }
}
