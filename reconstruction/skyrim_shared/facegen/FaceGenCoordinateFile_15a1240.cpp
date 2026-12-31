// Source exposure: mixed (the pinned image listing; through the included headers, the sources they name).
// Code origin: Function15a1240 and Function15a19e0 are original reconstructions from the pinned image listing; Function15a1310 is adapted from Function15a19e0 and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15a1240 Function15a1240
// CI hash: 0x15a1240 ?Function15a1240@@YA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
// 0x15a1310 Function15a1310
// CI hash: 0x15a1310 ?Function15a1310@@YA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAI1AEAV?$FR2MatrixVTC@M@@222@Z
// 0x15a19e0 Function15a19e0
// CI hash: 0x15a19e0 ?Function15a19e0@@YA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVFaceGenCoordinates@@@Z
// Adapted bodies: Function15a1310, from Function15a19e0 of this unit.
#include "FaceGenCoordinateFile_15a1240.h"

// noinline: the three functions call the library's function at 0x10d1b0 for the eight characters of the mark
extern template std::string& std::string::assign(const char*, std::size_t);

// Whether the file at the path is one of coordinates.
bool Function15a1240(const std::string& a_path)
{
    FutBinaryFileC file(std::string(kCoordinateMark, sizeof(kCoordinateMark) - 1));
    return file.CheckSignature(a_path);
}

// Reads the coefficient file at the path.
bool Function15a1310(const std::string& a_path, std::uint32_t& a_egmKey, std::uint32_t& a_egtKey,
                     FR2MatrixVTC<float>& a_first, FR2MatrixVTC<float>& a_second, FR2MatrixVTC<float>& a_third,
                     FR2MatrixVTC<float>& a_fourth)
{
    FutBinaryFileC file(std::string(kCoordinateMark, sizeof(kCoordinateMark) - 1));
    if (!file.OpenForReading(a_path))
        return false;
    // The two further numbers of the file are read and not used.
    std::uint32_t fifth;
    std::uint32_t sixth;
    return Function15a42f0(file, a_egmKey, a_egtKey, fifth, sixth, a_first, a_second, a_third, a_fourth);
}

// Reads the coordinates from the file at the path.
// NOTE: the result says only whether the file was opened; what the reading function returns is dropped.
bool Function15a19e0(const std::string& a_path, FaceGenCoordinates& a_coordinates)
{
    FutBinaryFileC file(std::string(kCoordinateMark, sizeof(kCoordinateMark) - 1));
    const bool opened = file.OpenForReading(a_path);
    if (opened)
    {
        Function15a15c0(file, a_coordinates);
    }
    return opened;
}
