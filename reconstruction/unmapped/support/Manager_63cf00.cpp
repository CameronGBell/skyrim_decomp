// Source exposure: mixed (this project's unit for 0x63d100, which follows the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from that unit, for the operation that copies a master file.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_e_f4.cpp:375
// kSeparator, kSlash, a_name, a_buffer, a_location, a_priority, a_path, out, more, character: GUESS(low)
// CI hash: 0x63cf00 ?AddCacheESMOp@Manager@AppResourceCaching@@QEAAXPEBDAEAVLocation@BSResource@@I@Z
// NormalizePath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Adapted bodies: AppResourceCaching::Manager::AddCacheESMOp follows AddOp of Manager_63d100.cpp, and NormalizePath is the helper of that file (from momusdigital/f4_decomp@ac7151ed, CC0-1.0).
// 0x63cf00 AppResourceCaching::Manager::AddCacheESMOp
// CacheESMOp: EXE_RTTI; in an unnamed namespace
#include "Manager_63cf00.h"

namespace
{
constexpr char kSeparator = 0x5C;  // backslash
constexpr char kSlash = 0x2F;      // forward slash

// Copies a path with upper-case letters and one kind of separator.
inline const char* NormalizePath(const char* a_name, char* a_buffer)
{
    char* out = a_buffer;
    bool  more = true;
    while (more)
    {
        const int character = *a_name++;
        if (character != 0)
        {
            if (character != kSlash && character != kSeparator)
            {
                if (character >= 'a' && character <= 'z')
                {
                    *out++ = static_cast<char>(toupper(character));
                    continue;
                }
            }
            else
            {
                *out++ = static_cast<char>(BSResource::QPathSeparator());
                continue;
            }
        }
        else
        {
            more = false;
        }
        *out++ = static_cast<char>(character);
    }
    return a_buffer;
}

// The operation for a master file.
class CacheESMOp : public BSResource::CacheDrive::Op
{
public:
    // Hands the path and the place of the file to the operation it is based on.
    CacheESMOp(const BSFixedString& a_path, BSResource::Location& a_location) :
        Op(a_path, a_location)
    {}
};
}

// The first file creates the task that collects them.
void AppResourceCaching::Manager::AddCacheESMOp(const char* a_name, BSResource::Location& a_location, std::uint32_t a_priority)
{
    if (!spTask)
    {
        spTask = new BSResource::CacheDrive::Task(nullptr);
    }
    char path[260];
    spTask->AddOp(CountedPointer63d100<BSResource::CacheDrive::Op>(
                      new CacheESMOp(BSFixedString(NormalizePath(a_name, path)), a_location)),
        a_priority);
}
