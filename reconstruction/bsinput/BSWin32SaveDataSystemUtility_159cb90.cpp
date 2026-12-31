// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x159c460 BSWin32SaveDataSystemUtility::Function159c460
// 0x159c580 BSWin32SaveDataSystemUtility::Function159c580
// CI hash: 0x159c460 ?Function159c460@BSWin32SaveDataSystemUtility@@QEAAXAEAUSaveBufferPtr159cb90@@PEBUSavePayload159cb90@@@Z
// CI hash: 0x159c580 ?Function159c580@BSWin32SaveDataSystemUtility@@QEAAXAEAUSaveBufferPtr159cb90@@PEBUSavePayload159cb90@@@Z
// 0x159cb90 BSWin32SaveDataSystemUtility::Unk_11
// Adapted bodies: none
#include "BSWin32SaveDataSystemUtility_159cb90.h"
#include "skyrim_shared/saveload/BSSaveDataSystemUtility_159afa0.h"

void BSWin32SaveDataSystemUtility::Function159c460(SaveBufferPtr159cb90& a_buffer, const SavePayload159cb90* a_payload)
{
    std::uint16_t status = 0;
    a_buffer.ptr->Functionebebb0();

    {
        BSSystemFile file(SaveNameOr(a_buffer.ptr->fileName, g_text1909270), 2, 2, false, 0);
        std::uint64_t written = 0;
        if (a_buffer.ptr->WriteTo(file, written) != BSSystemFile::Error::kSuccess) {
            status = 2;
        }
    }

    SaveEvent159cb90 event(a_payload, status, 0, &a_buffer.ptr);
    unk08.SendEvent(&event);
}

void BSWin32SaveDataSystemUtility::Function159c580(SaveBufferPtr159cb90& a_buffer, const SavePayload159cb90* a_payload)
{
    std::uint16_t status = 0;
    a_buffer.ptr->Functionebebb0();

    {
        BSSystemFile file(SaveNameOr(a_buffer.ptr->fileName, g_text1909270), 2, 2, false, 0);
        std::uint64_t written = 0;
        if (a_buffer.ptr->WriteTo(file, written) != BSSystemFile::Error::kSuccess) {
            status = 2;
        }
    }

    SaveEvent159cb90 event(a_payload, status, 0, &a_buffer.ptr);
    unk08.SendEvent(&event);
}

// The PDB prototype omits both arguments. Function159aad0 takes the first, and the completion event takes the second.
void BSWin32SaveDataSystemUtility::Unk_11(void* a_arg1, const SavePayload159cb90* a_payload)
{
    SaveBufferPtr159cb90 buf = Function159aad0(a_arg1, false);

    {
        SaveBuffer159cb90* raw = buf.ptr;
        BSFile159cb90 file(SaveNameOr(raw->fileName, g_text1909270), 0, 0x2800, false);
        if (file.Open(0, false)) {
            raw->VFunc13(file.UpdateFileSize());
            std::uint32_t size = file.UpdateFileSize();
            void* dst = raw->VFunc14();
            std::uint32_t componentSize = 1;
            file.Read(dst, size, &componentSize, 1);
        }
    }

    SaveEvent159cb90 event(a_payload, 0, 0, &buf.ptr);
    unk08.SendEvent(&event);
}
