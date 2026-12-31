// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xed6540 Functioned6540
// Functioned6540: GUESS(low)

#include "FreeFunction_ed6540.h"

// Queries file timestamps and size from the open system file, reopening by concatenated path when closed.
ErrorCode_ed6540 Functioned6540(LooseFileStreamBase_ed6540* a_self, Info_ed6540& a_info)
{
    FileInfo_ed6540  found;
    ErrorCode_ed6540 error;
    if (a_self->file == SystemFile_ed6540()) {
        char path[260];
        BuildPath_ed6540(path, sizeof(path) - 1, a_self->prefix, a_self->dirName, a_self->fileName);
        error = ToErrorCode_ed6540(SystemFile_ed6540(path, 0, 0, false, 0).GetInfo(found));
    } else {
        error = ToErrorCode_ed6540(a_self->file.GetInfo(found));
    }
    if (error == ErrorCode_ed6540::kNone) {
        a_info.modifyTime = found.modifyTime;
        a_info.createTime = found.createTime;
        a_info.fileSize = found.fileSize;
    }
    return error;
}
