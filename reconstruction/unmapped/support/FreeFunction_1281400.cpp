// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; included headers).
// Code origin: original reconstruction from the pinned image listing; uses MemoryManager and Lambda407b4391 from included headers.
// data, a_buffer: GUESS(low)
// 0x1281400 Object_1281400::Object_1281400
// CI hash: 0x1281400 ??0Object_1281400@@QEAA@PEBUSource_1281400@@V?$function@$$A6A_NHH@Z@std@@@Z

#include "FreeFunction_1281400.h"

// Copies the callback and allocates a ref-counted byte buffer sized from a_source.
Object_1281400::Object_1281400(const Source_1281400* a_source, std::function<bool(int, int)> a_callback)
{
    unk10 = 0;
    bufferSize = a_source->bufferSize;
    callback = a_callback;
    const std::shared_ptr<unsigned char> data(
        AllocateBuffer_1281400(bufferSize),
        [](unsigned char* a_buffer) {
            MemoryManager::Instance().Deallocate(a_buffer, false);
        });
    buffer = data;
}
