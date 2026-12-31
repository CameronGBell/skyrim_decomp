// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: declarations and inline bodies adapted from the cited siblings.
// SPDX-License-Identifier: CC0-1.0
// LoadEnum: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); sibling name, identity with this function unproven
// StreamBinView_cf, StreamBinView_cf::Load: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the fnv_decomp file cited below has the same bodies
// Globals: GUESS(low); placeholder name
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/nifloatdata.cpp:363
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nifloatdata.cpp:305
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/nifloatdata.cpp:189
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/nifloatdata.cpp:197
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nifloatdata.cpp:298
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/nifloatdata.cpp:357
// Adapted bodies: LoadEnum and StreamBinView_cf::Load from the cited siblings.
#pragma once

class AnimationKey
{
public:
    enum KeyType
    {
        NiAnimationKey__KeyType_NOINTERP = 0,
        NiAnimationKey__KeyType_LINKEY = 1,
        NiAnimationKey__KeyType_BEZKEY = 2,
        NiAnimationKey__KeyType_TCBKEY = 3,
        NiAnimationKey__KeyType_EULERKEY = 4,
        NiAnimationKey__KeyType_STEPKEY = 5,
        NiAnimationKey__KeyType_NUMKEYTYPES = 6
    };
};

struct StreamBinView_cf
{
    void* vtable;
    unsigned int absolutePosition;
    unsigned int (*read)(StreamBinView_cf* stream, void* buffer, unsigned int totalBytes,
                         unsigned int* componentSizes, unsigned int componentCount);

    // Reads one value of a plain type and advances the position.
    template <class T>
    inline void Load(T* value)
    {
        unsigned int size = sizeof(T);
        absolutePosition += read(this, value, sizeof(T), &size, 1);
    }
};

// Reads an enum value, which the stream stores as an unsigned int.
template <class T>
inline void LoadEnum(StreamBinView_cf* istr, T& v)
{
    unsigned int u;
    istr->Load(&u);
    v = (T)u;
}

struct Globals
{
};
