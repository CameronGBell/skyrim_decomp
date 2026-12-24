// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1204690 BSPathBuilder::Build
// Adapted bodies: none.
#include "BSPathBuilder_1204690.h"

// Resolve both endpoints, connect their regions and finalize any usable path.
bool BSPathBuilder::Build()
{
    BSPathBuilderScope scope;
    bool complete = false;
    if (request && path) {
        request->start.Prepare();
        request->end.Prepare();
        auto* startService = BSPathBuilderWorld;
        auto* startRequest = request;
        BSPathBuilderQuery startQuery(startService->Radius(startRequest->start));
        auto* endService = BSPathBuilderWorld;
        auto* endRequest = request;
        BSPathBuilderQuery endQuery(endService->Radius(endRequest->end));

        if (path->count == 0) {
            BSPathBuilderRegion* from = nullptr;
            BSPathBuilderRegion* to = nullptr;
            Tracker()->Log(BSPathBuilderBegin);
            Tracker()->Describe(request->start, BSPathBuilderStart);
            Tracker()->Describe(request->end, BSPathBuilderEnd);
            Tracker()->Log(BSPathBuilderSearch);
            if (request->start.Resolve(startQuery)) {
                from = request->start.Region();
            }
            if (request->end.Resolve(endQuery)) {
                to = request->end.Region();
            }
            Tracker()->Describe(request->start, BSPathBuilderStart);
            Tracker()->Describe(request->end, BSPathBuilderEnd);

            bool connected = false;
            if (from && to) {
                if (from == to) {
                    unsigned id = from->id;
                    Tracker()->Log(BSPathBuilderSame, id);
                    path->Append(request->start);
                    path->Append(request->end);
                    connected = true;
                } else {
                    Tracker()->Log(BSPathBuilderConnect);
                    connected = Connect(from, to);
                    if (connected) {
                        unsigned count = path->count;
                        Tracker()->Log(BSPathBuilderFound, count);
                    } else {
                        Tracker()->Failure(BSPathBuilderDisconnected);
                    }
                }
            } else if (BSPathBuilderDebug || BSPathBuilderTrace) {
                if (!from) {
                    if (!to) {
                        Tracker()->Missing(BSPathBuilderNeither);
                    } else {
                        Tracker()->Missing(BSPathBuilderNoStart);
                    }
                } else {
                    Tracker()->Missing(BSPathBuilderNoEnd);
                }
            }
            complete = connected && path->count > 1;
        } else {
            request->start.Resolve(startQuery);
            request->end.Resolve(endQuery);
            complete = true;
        }

        if (!complete) {
            Tracker()->Failure(BSPathBuilderFailed);
        }
        if (complete || path->allowPartial) {
            Tracker()->Log(BSPathBuilderFinish);
            bool finished = Finish(false);
            complete = complete && finished;
        }
    }
    return complete;
}
