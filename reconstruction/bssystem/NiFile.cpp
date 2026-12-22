// Source exposure: mixed (the pinned image listing; sibling decompilation code from the FNV sibling; CrashLogger PDB names; through NiFile.h, community declarations).
// Code origin: original except NiFile::seek, whose body is adapted from the sibling reconstruction named below.
// Adapted bodies: NiFile::seek adapted from the sibling reconstruction momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nisystem/console/nifile_console.cpp:172, a contributor reconstruction inside the sibling's Gamebryo tree (docs/authorizations.md), not upstream Gamebryo SDK source; that sibling work is CC0-1.0.
// NiFile::seek, NiFile_Seek: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiFile::seek: CRASHLOGGER_PDB(59818@2026.10.24); body from the sibling file above, name from the Skyrim PDB
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nisystem/console/nifile_console.cpp:172
// 0xeaf5b0 NiFile::good
// 0xeadd20 NiFile::size
// 0xeadc50 NiFile::seek
// CI hash: 0xeadc50 ?seek@NiFile@@UEAAXHH@Z
// 0xeadff0 NiFile::WriteBytes
// CI hash: 0xeadff0 ?WriteBytes@NiFile@@QEAAIPEBXI@Z
#include "NiFile.h"
#include <cstddef>
#include <cstring>

// ftell, fseek, fwrite: GUESS(low); C runtime calls the listing makes, declared here without the C library header;
// the compare binds each call by position.
extern "C" __declspec(dllimport) long __cdecl ftell(void* a_file);
extern "C" __declspec(dllimport) int __cdecl fseek(void* a_file, long a_offset, int a_origin);
extern "C" __declspec(dllimport) std::size_t __cdecl fwrite(const void* a_buffer, std::size_t a_size, std::size_t a_count, void* a_file);

namespace
{
    constexpr int kSeekSet = 0;
    constexpr int kSeekEnd = 2;
}

// TODO body: RVA 0xeaf5b0, 5 bytes, NiFile::good.
bool NiFile::good() const
{
    return good44;
}

// Reads the current position, seeks past the end to measure the stream, then restores the position.
std::uint32_t NiFile::size() const
{
    const long position = ftell(file);
    if (position < 0) {
        return 0;
    }

    fseek(file, 0, kSeekEnd);
    const long end = ftell(file);
    fseek(file, position, kSeekSet);

    if (end < 0) {
        return 0;
    }
    return static_cast<std::uint32_t>(end);
}

// Seek within the read buffer when possible, otherwise flush and seek the underlying stream.
void NiFile::seek(std::int32_t a_offset, std::int32_t a_whence)
{
    if (!good44) {
        return;
    }
    if (a_whence == 1) {
        std::int32_t newPos = static_cast<std::int32_t>(pos) + a_offset;
        if (newPos >= 0 && newPos < static_cast<std::int32_t>(bufferReadSize)) {
            unknown08 += static_cast<std::uint32_t>(a_offset);
            pos = static_cast<std::uint32_t>(newPos);
            return;
        }
        if (unknown40 == 0) {
            a_offset += static_cast<std::int32_t>(pos - bufferReadSize);
        }
    }
    bool resetPos = true;
    if (unknown40 == 0) {
        bufferReadSize = 0;
    } else if (pos != 0 && static_cast<std::uint32_t>(fwrite(buffer, 1, pos, file)) != pos) {
        good44 = false;
        resetPos = false;
    }
    if (resetPos) {
        pos = 0;
    }
    good44 = fseek(file, a_offset, a_whence) == 0;
    if (good44) {
        total = static_cast<std::uint32_t>(ftell(file));
        unknown08 = total;
    }
}

// Copy into the write buffer, flushing it when full; a remainder larger than the buffer goes straight to the file.
std::uint32_t NiFile::WriteBytes(const void* a_buffer, std::uint32_t a_bytes)
{
    if (!good44) {
        return 0;
    }

    std::uint32_t written = 0;
    const std::uint32_t space = bufferAllocSize - pos;
    if (a_bytes > space) {
        if (space != 0) {
            std::memcpy(buffer + pos, a_buffer, space);
            a_buffer = static_cast<const char*>(a_buffer) + space;
            a_bytes -= space;
            pos = bufferAllocSize;
            written = space;
        }

        if (!FlushBuffer()) {
            return 0;
        }

        if (a_bytes >= bufferAllocSize) {
            return written + static_cast<std::uint32_t>(fwrite(a_buffer, 1, a_bytes, file));
        }
    }

    std::memcpy(buffer + pos, a_buffer, a_bytes);
    pos += a_bytes;
    return written + a_bytes;
}
