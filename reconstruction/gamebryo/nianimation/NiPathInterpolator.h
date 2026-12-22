// Source exposure: mixed (local binary analysis and public names; CrashLogger PDB names; community declarations; sibling symbol-file names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Code origin: original; SaveBinary_140CD3E40 is written from the pinned image listing, IsTransformValueSupported is the generated leaf the Origin line records.
// Adapted bodies: none.
// NiPathInterpolator: EXE_RTTI
// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// GetActiveTimeRange_140CD4AB0, SaveBinary_140CD3E40: CRASHLOGGER_PDB(59818@2026.10.24); the address inside each name is the one that database records, not this build's RVA (the // 0x lines below give the RVA)
// Slot00, Slot3F, NiPathPosData, NiPathBinaryStream, NiPathBinaryStream::Write, NiPathBinaryStream::position, NiPathStream, NiPathStream::SaveLinkID, NiPathStream::output, NiKeyBasedInterpolator_SaveBinary: GUESS(low)
// GetKeyCount: SYMBOLS(tesv-2013-map); listed for this class by the symbol files, and the image's slot 0x3A holds it

// flags, bankDirection, maxBankAngle, smoothing, followAxis, pathData, percentData: GUESS(low); names invented from how the values are written
#pragma once
#include <cstdint>

struct NiPathBinaryStream
{
    std::uint8_t unk00[0x08];
    std::uint32_t position;  // 08
    std::uint8_t unk0C[0x0C];
    std::uint32_t (*Write)(NiPathBinaryStream* a_stream, const void* a_buffer, std::uint32_t a_bytes,
        std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);  // 18

    template <class T>
    void WriteValue(const T& a_value)
    {
        std::uint32_t size = sizeof(T);
        position += Write(this, &a_value, sizeof(T), &size, 1);
    }
};

struct NiPathPosData;

class NiPathStream
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void SaveLinkID(const void* a_object);  // 0C (0x60)

    void* unk08;
    void* unk10;
    std::uint8_t unk18[0x288];
    NiPathBinaryStream* output;  // 2A0
};


// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// vtable: EXE_RTTI; the image's NiPathInterpolator vtable at 0x1a54380 has 0x40 slots, with
// IsTransformValueSupported at 0x30, GetActiveTimeRange at 0x32 and GetKeyCount at 0x3A. Unnamed slots are placeholders.
class NiPathInterpolator
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B();
    virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual std::uint8_t IsTransformValueSupported() const;  // 30
    virtual void Slot31();
    virtual void GetActiveTimeRange_140CD4AB0(float& a_begin, float& a_end) const;  // 32
    virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39();
    virtual std::uint32_t GetKeyCount(std::uint16_t a_channel) const;  // 3A
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E();
    virtual void Slot3F();

    void SaveBinary_140CD3E40(NiPathStream& a_stream);

    std::uint8_t unk08[0x10];       // 08..18
    std::uint16_t flags;         // 18
    std::uint8_t unk1A[0x0E];       // 1A..28
    NiPathPosData* pathData;    // 28
    void* percentData;              // 30
    std::uint8_t unk38[0x0C];       // 38..44
    float maxBankAngle;          // 44
    float smoothing;             // 48
    std::uint16_t followAxis;   // 4C
    std::uint8_t unk4E[0x06];       // 4E..54
    std::int32_t bankDirection;        // 54
};

void NiKeyBasedInterpolator_SaveBinary(const NiPathInterpolator* a_this, NiPathStream& a_stream);
