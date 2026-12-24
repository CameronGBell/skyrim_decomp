// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe6f220 Functione6f220
// Adapted bodies: none.
#include "FreeFunction_e6f220.h"

// Releases a_node->child20 if non-null and pushes a_node onto the front of a_list->head18.
void Functione6f220(ListE6f220* a_list, NodeE6f220* a_node)
{
    if (a_node->child20) {
        ReleaseE2B2B0(a_node->child20);
    }
    a_node->next00 = a_list->head18;
    a_list->head18 = a_node;
}
