// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncd43a0, Node_cd43a0, head, next, previous, Pool_cd43a0, g_pool_cd43a0, g_state_cd43a0, Initialize_cd43a0, Release_cd43a0: GUESS(low)
#pragma once

struct Node_cd43a0 {
    Node_cd43a0* next;
    Node_cd43a0* previous;
};

struct Pool_cd43a0;
extern Pool_cd43a0 g_pool_cd43a0;
extern int g_state_cd43a0;
void Initialize_cd43a0(Pool_cd43a0*, int*);
void Release_cd43a0(Pool_cd43a0*, Node_cd43a0*, int);

void Functioncd43a0(Node_cd43a0** head);
