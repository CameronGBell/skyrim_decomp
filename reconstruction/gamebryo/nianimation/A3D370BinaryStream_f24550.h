// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; sibling source f3_decomp).
// Code origin: adapted from the sibling decompilation momusdigital/f3_decomp@f5bac1b5; stand-in declarations come from it too.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: CC0-1.0
// A3D370BinaryStream, m_ppVirtualMethodTable, m_uiStreamFlags, m_pfnRead, BinaryRead, A3D370Stream, m_pUnderlyingStream, A3D370BinaryStreamLoad, A3D370LoadBinary: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN
// unknown00: GUESS(low); placeholder name
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/nicolordata.cpp:132 resembles A3D370BinaryStream::BinaryRead (named by the origin check; the declarations are adapted from this sibling; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/nicolordata.cpp:293 resembles A3D370BinaryStreamLoad (named by the origin check; the declarations are adapted from this sibling; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/nicolordata.cpp:299 resembles A3D370LoadBinary (named by the origin check; the declarations are adapted from this sibling; CC0-1.0)
#pragma once

struct A3D370BinaryStream;
struct A3D370Stream;

class A3D370BinaryStream
{
  public:
    void* m_ppVirtualMethodTable;
    unsigned int m_uiStreamFlags;
    unsigned int(* m_pfnRead)(A3D370BinaryStream*, void*, unsigned int, unsigned int*, unsigned int);

    unsigned int BinaryRead(void* pvBuffer, unsigned int uiTotalBytes, unsigned int* puiComponentSizes,
                            unsigned int uiNumComponents)
    {
        unsigned int uiBytesRead = m_pfnRead(this, pvBuffer, uiTotalBytes, puiComponentSizes, uiNumComponents);
        m_uiStreamFlags += uiBytesRead;
        return uiBytesRead;
    }
};

// Stand-in layout: the members and virtual slots the function uses, at the target offsets; the padding is a guess.
class A3D370Stream
{
  public:
    char unknown00[664];
    A3D370BinaryStream *m_pUnderlyingStream;
};

template <class T> inline void A3D370BinaryStreamLoad(A3D370BinaryStream& kIstr, T* pValue, unsigned int uiNumEls = 1)
{
    unsigned int uiSize = sizeof(T);
    kIstr.BinaryRead(pValue, uiNumEls * uiSize, &uiSize, 1);
}

template <class T> inline void A3D370LoadBinary(A3D370Stream& kStream, T& value)
{
    A3D370BinaryStreamLoad(*kStream.m_pUnderlyingStream, &value);
}
