// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd66050 Functiond66050
// CI hash: 0xd66050 ?Functiond66050@@YAXPEAUHostd66050@@PEBUItemd66050@@@Z
// Adapted bodies: none
// Functiond66050, Hostd66050, Itemd66050, Slotd66050, head, tail, item0, idx34, slots38, unk00: GUESS(low) STANDIN
#include "FreeFunction_d66050.h"

// Copies a 12-byte item into the indexed 16-byte slot of the host array.
void Functiond66050(Hostd66050* a_host, const Itemd66050* a_src)
{
    Slotd66050& dst = a_host->slots38[a_host->idx34];
    dst.item0.head = a_src->head;
    dst.item0.tail = a_src->tail;
}
