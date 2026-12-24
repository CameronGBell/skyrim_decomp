// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Target12589d0, Target12806c0, Target1293a90, Target1293aa0, Target12d14d0, Target12d14e0, Target12d14f0, Target12d1500, Target12d1510, Target12eb680, Target12eb690, Target138d960, Target138d970, Target138d980, Target138d990, Target138d9a0, Target138d9b0, Target145f6e0, Target145f6f0, Target145f700, Target145f710, Target145f720, Target145f730, Target145f740, Target145f750, Target145f760, Target145f770, Target145f780, Target145f790, Target147fd30, Target147fd40, Target147fd50, Target147fd60, Target147fd70, Target147fd80, Target147fd90, Target147fda0, Target147fdb0, Target147fdc0: GUESS(low) STANDIN; only the destructor is known
// BlockDestroyer, BlockDestroyer::Destroy: GUESS(low)
#pragma once

// Ends the life of one kind of object where it stands; its memory is not given back here.
template <class T>
class BlockDestroyer
{
public:
    static void Destroy(T* a_object);
};

template <class T>
void BlockDestroyer<T>::Destroy(T* a_object)
{
    if (a_object) {
        a_object->~T();
    }
}

struct Target12589d0
{
    virtual ~Target12589d0();
};

struct Target12806c0
{
    virtual ~Target12806c0();
};

struct Target1293a90
{
    virtual ~Target1293a90();
};

struct Target1293aa0
{
    virtual ~Target1293aa0();
};

struct Target12d14d0
{
    virtual ~Target12d14d0();
};

struct Target12d14e0
{
    virtual ~Target12d14e0();
};

struct Target12d14f0
{
    virtual ~Target12d14f0();
};

struct Target12d1500
{
    virtual ~Target12d1500();
};

struct Target12d1510
{
    virtual ~Target12d1510();
};

struct Target12eb680
{
    virtual ~Target12eb680();
};

struct Target12eb690
{
    virtual ~Target12eb690();
};

struct Target138d960
{
    virtual ~Target138d960();
};

struct Target138d970
{
    virtual ~Target138d970();
};

struct Target138d980
{
    virtual ~Target138d980();
};

struct Target138d990
{
    virtual ~Target138d990();
};

struct Target138d9a0
{
    virtual ~Target138d9a0();
};

struct Target138d9b0
{
    virtual ~Target138d9b0();
};

struct Target145f6e0
{
    virtual ~Target145f6e0();
};

struct Target145f6f0
{
    virtual ~Target145f6f0();
};

struct Target145f700
{
    virtual ~Target145f700();
};

struct Target145f710
{
    virtual ~Target145f710();
};

struct Target145f720
{
    virtual ~Target145f720();
};

struct Target145f730
{
    virtual ~Target145f730();
};

struct Target145f740
{
    virtual ~Target145f740();
};

struct Target145f750
{
    virtual ~Target145f750();
};

struct Target145f760
{
    virtual ~Target145f760();
};

struct Target145f770
{
    virtual ~Target145f770();
};

struct Target145f780
{
    virtual ~Target145f780();
};

struct Target145f790
{
    virtual ~Target145f790();
};

struct Target147fd30
{
    virtual ~Target147fd30();
};

struct Target147fd40
{
    virtual ~Target147fd40();
};

struct Target147fd50
{
    virtual ~Target147fd50();
};

struct Target147fd60
{
    virtual ~Target147fd60();
};

struct Target147fd70
{
    virtual ~Target147fd70();
};

struct Target147fd80
{
    virtual ~Target147fd80();
};

struct Target147fd90
{
    virtual ~Target147fd90();
};

struct Target147fda0
{
    virtual ~Target147fda0();
};

struct Target147fdb0
{
    virtual ~Target147fdb0();
};

struct Target147fdc0
{
    virtual ~Target147fdc0();
};
