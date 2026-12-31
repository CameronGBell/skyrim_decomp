// Source exposure: mixed (the executable's run-time type information and community declarations through the included EntryDB_246390.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the database follows the merged bssystem/EntryDB_246390.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReleaseFaceGenEntries_4290e0, FaceDB_4290e0, FaceDBBase_4290e0, ReleaseQueues_4290e0, EntryReleaser_4290e0: GUESS(low) STANDIN; the second database is of the same form as the merged EntryDB, its resource is not known
// Drain, ReleaseEntries, kReleaseQueues, database, releaseQueues, unk000, queues, uiTurn, a_releaser, a_all, releaser, left: GUESS(low)
// g_triDatabase_4290e0, g_faceDatabase_4290e0: GUESS(low)
// BSResource::EntryDB, BSResource::IEntryDB, BSResource::EntryQueue, BSFaceGenDB::TRI::DBTraits: declared and labelled in the included EntryDB_246390.h
#pragma once

#include "../../bssystem/EntryDB_246390.h"

class FaceDBBase_4290e0;

// Releases one entry of the database.
struct EntryReleaser_4290e0
{
    FaceDBBase_4290e0* database;  // 00
};

// The entries that wait for their release, in two queues that take turns.
class ReleaseQueues_4290e0
{
public:
    // Empties the next queue in turn and hands every entry to a_releaser.
    void Drain(const EntryReleaser_4290e0& a_releaser);  // callee at 0x429970

    BSResource::EntryQueue<void> queues[2];  // 00
    std::uint32_t                uiTurn;     // 30
};
static_assert(sizeof(ReleaseQueues_4290e0) == 0x38, "ReleaseQueues_4290e0 size");

// The queues of the database. A partial view.
class FaceDBBase_4290e0
{
public:
    std::uint64_t        unk000[0x25];   // 000
    ReleaseQueues_4290e0 releaseQueues;  // 128
};
static_assert(offsetof(FaceDBBase_4290e0, releaseQueues) == 0x128, "FaceDBBase_4290e0::releaseQueues offset");

// A database of parts of faces.
class FaceDB_4290e0 :
    public BSResource::IEntryDB,
    public FaceDBBase_4290e0
{
public:
    static constexpr std::size_t kReleaseQueues = 2;

    // Releases the entries nobody uses any more, from every release queue or from the next one in turn.
    void ReleaseEntries(bool a_all)
    {
        const EntryReleaser_4290e0 releaser = { &static_cast<FaceDBBase_4290e0&>(*this) };
        if (a_all) {
            for (std::size_t left = kReleaseQueues; left != 0; --left) {
                releaseQueues.Drain(releaser);
            }
        } else {
            releaser.database->releaseQueues.Drain(releaser);
        }
    }
};

extern BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>* g_triDatabase_4290e0;   // data at 0x31e1180
extern FaceDB_4290e0*                                   g_faceDatabase_4290e0;  // data at 0x31e1178

void ReleaseFaceGenEntries_4290e0(bool a_all);  // compared: 0x4290e0
