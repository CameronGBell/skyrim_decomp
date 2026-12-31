// Source exposure: mixed (the pinned image listing; sibling names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// BinkPlayback, Play, Open, Update, Close, bink, textures, frame, unk14, scale, x, y, state, starting: GUESS(low)
// a_name, a_arg2, a_quiet, a_arg4, a_preload, a_letterBoxed, a_flag7, a_flag8, a_forcePreload, CreateTextures11b2990: GUESS(low)
// BinkOpen: OBSERVED; the image imports the video library by this name
// BINK: GUESS(low)
// GetCurrentThreadId, ReleaseSemaphore: OBSERVED; kernel32 imports called by the target
// width, height, frameCount: GUESS(low)
// unk008: GUESS(low)
// _stat64i32: OBSERVED; the image imports the C runtime function of this name
// st_size, unk00, unk18: GUESS(low); the name and the place of st_size are those of the Windows SDK (sys/stat.h)
// a_path, a_status, a_flags, a_semaphore, a_releaseCount, a_previousCount, a_width, a_height, a_scale, a_x, a_y: GUESS(low)
// g_moviePlayer, g_maxPreloadSize, ReleaseContext, semaphore, released, GetThreadID, unk01, unk02, unk03, unk04, unk05, unk06, unk07, unk08, unk09, unk0A, unk0B: GUESS(low)
// MoviePlayer, MoviePlayer::CalculateXOffset: SIBLING(fo4-private@1b765c70, author-permission)
// MoviePlayer::CalculateYOffset: GUESS(low); mirrors the name CalculateXOffset, as in the merged skyrim/interface/MoviePlayer_11b4390.h
// MoviePlayer::CalculateScale: GUESS(low)
// Function1c9850: GUESS(low); provisional entry name
// kText_1abb348, kText_1abb358, kText_1abb380, a_arg1, a_channel, a_format, a_arg3: GUESS(low)
// kErrorChannel, finished: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

// An open movie of the video library. Partial view.
struct BINK
{
    std::uint32_t width;       // 00
    std::uint32_t height;      // 04
    std::uint32_t frameCount;  // 08
};

// The part of the C runtime's file status that is read here. The runtime writes the whole structure.
struct _stat64i32
{
    std::uint8_t unk00[0x14];  // 00
    std::int32_t st_size;      // 14
    std::uint8_t unk18[0x18];  // 18
};
static_assert(sizeof(_stat64i32) == 0x30, "_stat64i32 size");

extern "C" __declspec(dllimport) int _stat64i32(const char* a_path, struct _stat64i32* a_status);
extern "C" __declspec(dllimport) BINK* BinkOpen(const char* a_name, std::uint32_t a_flags);
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId();
extern "C" __declspec(dllimport) int ReleaseSemaphore(void* a_semaphore, long a_releaseCount, long* a_previousCount);

// RULE-EXCEPTION: R1, partial view of MoviePlayer: the merged views are each too short for the slots and members used here.
class MoviePlayer
{
public:
    virtual ~MoviePlayer();              // 00
    virtual void unk01();               // 01
    virtual void unk02();               // 02
    virtual void unk03();               // 03
    virtual void unk04();               // 04
    virtual void unk05();               // 05
    virtual void unk06();               // 06
    virtual void unk07();               // 07
    virtual void unk08();               // 08
    virtual void unk09();               // 09
    virtual void unk0A();               // 0A
    virtual void unk0B();               // 0B
    virtual std::uint32_t GetThreadID();  // 0C

    float CalculateScale(std::uint32_t a_width, std::uint32_t a_height, bool a_letterBoxed);   // callee at 0x11b42e0
    float CalculateXOffset(float a_scale, std::uint32_t a_width, bool a_letterBoxed);          // callee at 0x11b4330
    float CalculateYOffset(float a_scale, std::uint32_t a_height, bool a_letterBoxed);         // callee at 0x11b4390

    // Releases the semaphore once and records that. Guess: this hands the graphics context to a thread that waits for it.
    void ReleaseContext()
    {
        ReleaseSemaphore(semaphore, 1, nullptr);
        released = true;
    }

    std::uint8_t unk008[0x40];  // 08
    void*        semaphore;    // 48
    bool         released;     // 50
};
static_assert(offsetof(MoviePlayer, semaphore) == 0x48, "MoviePlayer::semaphore offset");

extern MoviePlayer* g_moviePlayer;      // 0x33508d0
extern std::int32_t g_maxPreloadSize;   // 0x20d3c88

extern const char kText_1abb348[];  // 0x1abb348
extern const char kText_1abb358[];  // 0x1abb358
extern const char kText_1abb380[];  // 0x1abb380

// Guess: prints a message of a channel. Callee at 0x1c9850.
void Function1c9850(std::int32_t a_channel, const char* a_format, ...);

class BinkPlayback;

// The textures the frames are drawn from. Callee at 0x11b2990, declared only.
void* CreateTextures11b2990(std::uint32_t a_width, std::uint32_t a_height, std::uint32_t a_arg3, std::uint32_t a_arg4,
    float a_scale, float a_x, float a_y);

// The playback of one movie.
class BinkPlayback
{
public:
    bool Play(const char* a_name, bool a_arg2, bool a_quiet, bool a_arg4, bool a_preload, bool a_letterBoxed, bool a_flag7,
        bool a_flag8);                                                             // 0x11b1be0
    bool Open(const char* a_name, bool a_quiet, bool a_preload, bool a_forcePreload);  // 0x11b1dc0
    bool Update(bool a_arg1, bool a_arg2, bool a_letterBoxed);                     // callee at 0x11b2050
    void Close();                                                                  // callee at 0x11b22e0

    BINK*         bink;      // 00
    void*         textures;  // 08
    std::uint32_t frame;     // 10
    std::uint32_t unk14;     // 14
    float         scale;     // 18
    float         x;         // 1C
    float         y;         // 20
    std::uint32_t state;     // 24
    bool          starting;  // 28
};
