// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function85bcc0, Record_85bcc0, Entry_85bcc0, List_85bcc0, unknown, storage, id, record, entries, count, HandleMatch_85bcc0: GUESS(low)
#pragma once

struct Record_85bcc0
{
    unsigned char unknown[16];
    unsigned id;
};

struct Entry_85bcc0
{
    unsigned char unknown[16];
    Record_85bcc0* record;
};

struct List_85bcc0
{
    unsigned char unknown[8];
    Entry_85bcc0* entries;
    unsigned char storage[8];
    unsigned count;
};

extern void HandleMatch_85bcc0(List_85bcc0* list, unsigned index);

void Function85bcc0(void*, List_85bcc0* list, const unsigned* id);
