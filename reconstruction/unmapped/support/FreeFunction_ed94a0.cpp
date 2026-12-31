// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; stream and cache-drive types from bssystem/CacheDrive_edaa90.h and bssystem/AsyncArchiveStream_eca6c0.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xed94a0 Functioned94a0
// Adapted bodies: none.
#include "FreeFunction_ed94a0.h"

// Opens a cached stream for a_op from its location or a_drive's locations, registers and announces it, and invokes OnValid.
void Functioned94a0(const BSTSmartPointer<CacheDriveOp_ed94a0>& a_op, BSResource::CacheDrive& a_drive)
{
    BSTSmartPointer<BSResource::Stream> stream{ nullptr };
    CacheDriveOp_ed94a0* const          op = a_op.ptr;
    BSResource::ErrorCode               result;
    if (op->location) {
        const char* const     filePath = op->path.c_str();
        BSResource::Location* outLocation = nullptr;
        result = op->location->CreateStream(filePath, stream, outLocation, false);
    } else {
        result = FindStream_ed94a0(a_drive, op->path.c_str(), stream, op->location);
    }

    if (result == BSResource::ErrorCode::kNone) {
        RegisterStream_ecf090(a_op.ptr->path.c_str(), &stream);
    }

    Objed7e40::Functioned7e40(kText_1a45998, a_op.ptr->path.c_str());
    CacheDriveOp_ed94a0* const currentOp = a_op.ptr;
    CacheEvent_ed94a0          event(1u, &currentOp->path, 100.0f, QClassType_17eed0());
    g_eventSource_331c3c0.SendEvent(&event);
    a_op.ptr->OnValid(a_drive);
}
