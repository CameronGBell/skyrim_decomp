// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe0af10 Functione0af10
// Adapted bodies: none
#include "FreeFunction_e0af10.h"

// Reads a JPEG image tag from the load stream and registers the resulting image resource.
void Functione0af10(LoadProcess_e0af10* a_proc)
{
    const std::uint16_t charId = a_proc->GetStream()->ReadU16();
    ImagePtr_e0af10     image;
    JpegSupport_e0af10* jpegSupport = a_proc->loadStates18->jpegSupport48;
    if (!jpegSupport) {
        a_proc->GetStream()->LogError(g_noJpegMsg_e0af10);
    } else {
        a_proc->GetStream()->SyncFileStream();
        JpegTables_e0af10* tables = a_proc->jpegTables338;
        if (!tables) {
            Heap_e0af10* heap = a_proc->GetLoadImageHeap();
            File_e0af10* file = a_proc->GetStream()->GetUnderlyingFile();
            image.ptr = jpegSupport->ReadJpeg(file, heap);
        } else {
            tables->Slot1();
            Heap_e0af10* heap = a_proc->GetLoadImageHeap();
            image.ptr = jpegSupport->ReadJpegWithTables(tables, heap);
        }
    }

    a_proc->AddImageResource(charId, image.ptr);
}
