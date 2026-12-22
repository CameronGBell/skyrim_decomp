// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function100f030, Handle_100f030, Source_100f030, Sink_100f030, Context_100f030, Entry_100f030, Table_100f030, HandleOps_100f030, SourceOps_100f030, SinkOps_100f030, ops, slots, release, acquire, submit, prefix, source, payload, rest, entries, sink_100f030: GUESS(low)
#pragma once

struct Handle_100f030;
struct Source_100f030;
struct Sink_100f030;

struct HandleOps_100f030 {
    void* slots[2];
    void (*release)(Handle_100f030*);
};
struct SourceOps_100f030 {
    void* slots[7];
    void (*acquire)(Source_100f030*, Handle_100f030**);
};
struct SinkOps_100f030 {
    void* slots[47];
    void (*submit)(Sink_100f030*, Handle_100f030*, void*);
};

struct Handle_100f030 { const HandleOps_100f030* ops; };
struct Source_100f030 { const SourceOps_100f030* ops; };
struct Sink_100f030 { const SinkOps_100f030* ops; };
extern "C" Sink_100f030* sink_100f030;

struct Context_100f030 {
    char prefix[16];
    Source_100f030* source;
};

struct Entry_100f030 {
    void* payload;
    char rest[40];
};

struct Table_100f030 {
    char prefix[0xa58];
// The caller supplies the extent of this trailing array.
    Entry_100f030 entries[];
};

void Function100f030(Table_100f030* table, unsigned index, Context_100f030* context);
