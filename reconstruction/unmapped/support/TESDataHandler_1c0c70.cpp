// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1c0c70 TESDataHandler::ConstructObjectList
// CI hash: 0x1c0c70 ?ConstructObjectList@TESDataHandler@@QEAA_NPEAUTESListFile@@_N@Z
// Adapted bodies: none.
#include "TESDataHandler_1c0c70.h"

// Check the bucket chain for a previously registered record.
static inline bool TESListContains(unsigned id)
{
    unsigned hash;
    TESListHash(hash, id);
    if (!TESListBuckets) {
        return false;
    }
    auto* entry = &TESListBuckets[hash & (TESListCapacity - 1)];
    if (!entry->next) {
        return false;
    }
    do {
        if (entry->id == id) {
            return true;
        }
        entry = entry->next;
    } while (entry != TESListEnd);
    return false;
}

// Process grouped records and index loaded forms by name while tracking file progress.
bool TESDataHandler::ConstructObjectList(TESListFile* file, bool mode)
{
    TESListOpen(file, 0, false);
    TESListPrepare(file);
    bool success = true;
    int previous = 0;
    TESListCell = nullptr;
    TESListWorld = nullptr;
    TESListGroup = nullptr;
    if (TESListPrecomputed(file)) {
        TESListLoad(file);
    }
    loading = false;

    bool more;
    do {
        bool advance = true;
        more = true;
        if (TESListType(file) == 2) {
            const auto* record = &file->record;
            if (record) {
// Some group records advance the file directly when skipped.
                bool skip = false;
                switch (record->id) {
                case 4:
                case 5:
                case 9:
                    skip = !file || TESListLoaded(file);
                    break;
                case 7:
                    if (TESListCurrent && TESListCurrent->code != 90) {
                        unsigned id = TESListCurrent->value;
                        TESListAdjust(id, file);
                        skip = !TESListContains(id);
                    }
                    break;
                }
                if (skip) {
                    advance = false;
                    if (!TESListSkip(file)) {
                        more = false;
                    }
                }
            }
        } else if (TESListType(file) == 86) {
            const unsigned id = file->record.id;
            if (id == ~0u) {
                more = false;
            } else if (id == ~1u) {
                TESListSeek(file, file->offset + 24, file->record.size);
                more = false;
            } else if (TESListGroup) {
                TESListGroup->value = id;
            } else if (TESListWorld) {
                TESListSetRange(TESListWorld, file, id - file->offset + 24);
            } else if (TESListCell && (TESListCell->value & 1)) {
                TESListReadCell(TESListCell, file);
            }
            advance = more;
        } else if (!TESListRead(this, file, mode, 0, false)) {
            success = false;
        } else {
            auto* form = TESListLookup(file->record.id);
            if (form && form->kind != 43 && (form->kind < 61 || form->kind > 70)) {
                const char* name = form->table->getName(form);
                if (name && *name) {
                    TESListGuard guard(&TESListLock);
                    TESListInsert(TESListNames, name, form);
                }
            }
        }

        const int progress = static_cast<int>(static_cast<float>(++TESListDone) / TESListTotal * 100.0f);
        if (progress != previous) {
            previous = progress;
            char message[260];
            TESListPrint(message, sizeof(message), TESListFormat, progress, file->name);
        }
        if (advance) {
            more = TESListAdvance(file, true, 0);
        }
    } while (more);

    TESListClose(file, false);
    return success;
}
