// Source exposure: mixed (the pinned image listing; sibling resemblances declared only, not opened).
// Code origin: original reconstruction from the pinned image listing.
// 0xcd8910 ProcessAudio_cd8910
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409c0000_8_o2.cpp:993 resembles operator== (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "CXAPOBase_cd8910.h"

// Implements COM QueryInterface for IXAPO and IUnknown.
extern "C" const GuidData g_ixapoGuid;

extern "C" const GuidData g_iunknownGuid;

inline bool IsEqualGuid(const Guid& first, const Guid& second) {
    return std::memcmp(&first, &second, sizeof(Guid)) == 0;
}

inline bool operator==(const Guid& first, const Guid& second) {
    return IsEqualGuid(first, second);
}

// ProcessAudio_cd8910: GUESS(low)
extern "C" std::int32_t ProcessAudio_cd8910(MonitorAPO* self, const Guid& riid, void** ppInterface) {
    std::int32_t hr = 0;
    if (riid == g_ixapoGuid) {
        *ppInterface = static_cast<IXAPO*>(self);
        self->AddRef();
    } else if (riid == g_iunknownGuid) {
        *ppInterface = static_cast<IUnknown*>(self);
        self->AddRef();
    } else {
        *ppInterface = nullptr;
        hr = static_cast<std::int32_t>(0x80004002u);
    }
    return hr;
}
