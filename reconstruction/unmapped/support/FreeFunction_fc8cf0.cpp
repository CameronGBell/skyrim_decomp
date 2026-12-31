// Source exposure: mixed (pinned image listing, project units with RTTI, community, sibling and CrashLogger names).
// Code origin: pinned image, model table from Ownerfc9820_fc9820.h and project walk and release helpers at 6b6d607a.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: walk and hold from TerrainTable_511fd0, release from QueuedEntryHandle_beaf00.h at 6b6d607a (CC0-1.0, CommonLibSSE-NG declarations).
// 0xfc8cf0 ShutdownModels
// CI hash: 0xfc8cf0 ?ShutdownModels@@YAXXZ
#include "FreeFunction_fc8cf0.h"

// Remove the model service, drain its entries and destroy it in place.
void ShutdownModels()
{
    void* previous;
    FindRegistryEntry(g_modelID, previous);
    g_shutdownService->Slot01();
    g_modelShutdown_tls_0x9e4 = true;
    g_shutdownService->ReleaseEntries(true);
    g_modelShutdown_tls_0x9e4 = false;
    ModelCacheShutdown& table = g_shutdownService->table;
    long current = table.readers;
    long expected;
    do {
        expected = current & ModelCacheShutdown::kReaderMask;
        // Increment the reader count only when there is no writer.
        current = _InterlockedCompareExchange(&table.readers, expected + 1, expected);
    } while (current != expected);

    for (unsigned i = 0; i < table.size; ++i) {
        if (table.Finished(i)) {
            ShutdownHold hold = table.Hold(i);
        }
    }

    // Publish the end of the shared read before starting other work.
    _InterlockedDecrement(&table.readers);
    _mm_mfence();  // full barrier after leaving the table
    // Release callbacks can change the global, so check it again before destruction.
    if (g_shutdownService) {
        g_shutdownService->~ShutdownService();
        g_shutdownService = nullptr;
    }
}
