// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from pinned-image observations and community headers.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBinaryStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _absoluteCurrentPos, _writeFn: CRASHLOGGER_PDB(59818@2026.10.24)
// WriteCallback, WriteValues, WriteBytes, unknown0C, unknown10, bytesWritten: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class NiBinaryStream
{
public:
    using WriteCallback = std::uint32_t(NiBinaryStream* a_stream, const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();

    template <class T>
    bool WriteValues(const T* a_data, std::uint32_t a_count = 1)
    {
        std::uint32_t size = sizeof(T);
        std::uint32_t toWrite = a_count * size;
        std::uint32_t bytesWritten = WriteBytes(a_data, toWrite, &size);
        return bytesWritten == toWrite;
    }

    std::uint32_t WriteBytes(const void* a_buffer, std::uint32_t a_totalBytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents = 1)
    {
        std::uint32_t bytesWritten = _writeFn(this, a_buffer, a_totalBytes, a_componentSizes, a_numComponents);
        _absoluteCurrentPos += bytesWritten;
        return bytesWritten;
    }

    std::uint32_t  _absoluteCurrentPos;  // 08
    std::uint32_t  unknown0C;            // 0C
    void*          unknown10;            // 10
    WriteCallback* _writeFn;             // 18
};
