// Source exposure: binary-analysis
// Code origin: original structural reconstruction of a JPEG-with-alpha tag loader.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe0b1d0 Functione0b1d0
// Adapted bodies: none
#include "FreeFunction_e0b1d0.h"

// Reads a JPEG-with-alpha image tag, decompresses its zlib alpha channel into the image pixels,
// premultiplies or finalizes the image, and registers the image resource.
void Functione0b1d0(LoadProcess_e0b1d0* a_proc)
{
    const std::uint16_t charId = a_proc->ReadU16();
    a_proc->logger20.LogParse(g_logParseFmt_e0b1d0, charId, a_proc->GetStream()->Tell());

    const std::int32_t jpegSize = a_proc->ReadS32();
    const std::int32_t alphaPos = jpegSize + a_proc->GetStream()->Tell();

    ImagePtr_e0b1d0 image;
    ZlibSupport_e0b1d0* zlib = a_proc->loadStates18->zlibSupport50;
    if (!zlib) {
        a_proc->logger20.LogError(g_noZlibMsg_e0b1d0);
    } else {
        JpegSupport_e0b1d0* jpeg = a_proc->loadStates18->jpegSupport48;
        if (!jpeg) {
            a_proc->logger20.LogError(g_noJpegMsg_e0b1d0);
        } else {
            Heap_e0b1d0* heap = a_proc->GetLoadImageHeap();
            File_e0b1d0* file = a_proc->GetStream()->GetUnderlyingFile();
            image.ptr = jpeg->ReadJpegRgba(file, heap);

            a_proc->GetStream()->SetPosition(alphaPos);

            const std::int32_t pixelCount = static_cast<std::int32_t>(image.ptr->width * image.ptr->height);
            std::uint8_t* alphaBuf = static_cast<std::uint8_t*>(
                g_globalHeap_e0b1d0->Alloc(static_cast<std::size_t>(pixelCount), 0));
            zlib->Uncompress(a_proc->GetStream(), alphaBuf, pixelCount);
            for (std::int32_t i = 0; i < pixelCount; ++i) {
                image.ptr->pixels[i * 4 + 3] = alphaBuf[i];
            }
            image.ptr->Functione0eed0();
            g_globalHeap_e0b1d0->Free(alphaBuf);
        }
    }

    a_proc->AddImageResource(charId, image.ptr);
}
