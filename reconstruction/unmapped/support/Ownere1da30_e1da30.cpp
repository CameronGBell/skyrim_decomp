// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xe1d970 (unmapped/support/Ownere1d970_e1d970): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0xe1da30 Ownere1da30::Advance
// Adapted bodies: none.
// CI hash: 0xe1da30 ?Advance@Ownere1da30@@QEAAXPEAUCommande1da30@@@Z
#include "Ownere1da30_e1da30.h"

// guess: adds the callee's result to the offset, rewrites the command's relative values as absolute positions according to its kind (kinds 0 to 3; others are left alone), then lowers a non-zero pending count by one, and copies the offset to start when the count is zero and the latch is set.
void Ownere1da30::Advance(Commande1da30* a_command)
{
    offset += Calleee1e140(offset, a_command);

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
