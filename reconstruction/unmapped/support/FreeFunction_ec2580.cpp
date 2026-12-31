// Source exposure: mixed (community declarations through bscore/BSStorage.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xec2580 Functionec2580
// Adapted bodies: none
#include "FreeFunction_ec2580.h"

// Reads archive entry names, normalizes and lowercases each non-empty entry path into a_outNames, and restores the stream position.
std::uint32_t Functionec2580(Archive_ec2580* a_archive, StringArray_ec2580* a_outNames)
{
    const std::uint32_t savedPos = a_archive->GetPosition();
    std::uint16_t count = 0;
    std::uint32_t err = a_archive->ReadEntryCount(count);
    if (err != 0) {
        return err;
    }

    std::int32_t i = 0;
    const std::int32_t total = count;
    for (; i < total && err == 0; ++i) {
        FixedString_ec2580 name;
        const BSStorageDefs::ErrorCode nameErr = ReadFixedString_a2ea70(a_archive, name, true);
        err = nameErr != BSStorageDefs::ErrorCode::kNone ? 3u : 0u;
        std::uint64_t entrySize = 0;
        if (nameErr == BSStorageDefs::ErrorCode::kNone) {
            if (a_archive->ReadValue(entrySize) != BSStorageDefs::ErrorCode::kNone) {
                err = 3u;
            }
        }
        err = (err == 0 && entrySize <= 0xFFFFFFFFu) ? 0u : 3u;
        if (entrySize != 0 && err == 0) {
            StaticString260_ec2580 path(name.data);
            NormalizePath_ec1280(path.c_str(), &path, 0);
            if (path.text) {
                const std::uint32_t bufSize = static_cast<std::uint32_t>(path.length) + 1u;
                _strlwr_s(path.text, bufSize);
            }
            AddString_ec2770(a_outNames, path.c_str());
            err = a_archive->Seek(static_cast<std::int32_t>(entrySize), SeekMode::kCur) != BSStorageDefs::ErrorCode::kNone ? 3u : 0u;
        }
    }

    if (err != 0) {
        return err;
    }
    return a_archive->Seek(static_cast<std::int32_t>(savedPos), SeekMode::kSet) != BSStorageDefs::ErrorCode::kNone ? 3u : 0u;
}
