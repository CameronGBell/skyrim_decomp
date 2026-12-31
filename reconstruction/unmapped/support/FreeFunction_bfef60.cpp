// Source exposure: mixed (the pinned image listing, CrashLogger names and layouts, related project reconstructions).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbfef60 QuantizedBuild::BuildQuantizedAnimation
// Adapted bodies: none
#include "FreeFunction_bfef60.h"

namespace QuantizedBuild
{
// Classify the tracks, pack their constant and changing parts, and report the resulting sizes.
void BuildQuantizedAnimation(hkaQuantizedAnimationBuilder& builder, const Binding& binding,
    const Skeleton& skeleton, const Storage<Tolerance>& tolerances,
    const Storage<Tolerance>& floatTolerances)
{
    builder.cursor = 0;
    builder.format = 6;
    builder.skeleton = &skeleton;

    const Clip* clip = binding.animation;
    const unsigned frames = clip->FrameCount();
    const int bones = skeleton.bones.size;
    const int slots = skeleton.slots.size;

    Array<Scalar> fixed;
    Array<Rotation> fixedRotations;
    Array<Scalar> fixedFloats;
    Array<DynamicScalar> changing;
    Array<DynamicRotation> changingRotations;
    Array<DynamicScalar> changingFloats;
    TrackMask mask;
    {
        // Scale components are packed with translation. The separate scale lists stay empty.
        const Storage<Scalar> fixedScales{ nullptr, 0, INT32_MIN };
        const Storage<DynamicScalar> changingScales{ nullptr, 0, INT32_MIN };

        {
            // Measure each component over all frames before deciding how to store it.
            Array<Range> transformRanges(clip->numberOfTransformTracks * 12);
            Array<Range> floatRanges(clip->numberOfFloatTracks);
            const float* reference = reinterpret_cast<const float*>(skeleton.referencePose.data);
            const float* transforms = reinterpret_cast<const float*>(clip->transforms.data);
            const float* floats = clip->floats.data;

            const int stride = clip->numberOfTransformTracks * 12;
            for (int i = 0; i < stride; ++i) {
                builder.getRange(transformRanges.data[i], transforms + i, stride, frames);
            }
            const int floatCount = clip->numberOfFloatTracks;
            for (int i = 0; i < floatCount; ++i) {
                builder.getRange(floatRanges.data[i], floats + i, clip->numberOfFloatTracks, frames);
            }

            for (Index track = 0; track < clip->numberOfTransformTracks; ++track) {
                const Index bone = binding.transformTrackToBoneIndices.data[track];
                const Tolerance& tolerance = tolerances.data[bone];
                {
                    Index index = track * 12;
                    const Index delta = (bone - track) * 12;
                    for (int i = 0; i < 3; ++i, ++index) {
                        builder.ClassifyScalar(index, index + delta, transformRanges.data, reference,
                            tolerance.component, fixed, changing);
                    }
                }
                {
                    const Index delta = (bone - track) * 12;
                    Index index = track * 12 + 8;
                    for (int i = 0; i < 3; ++i, ++index) {
                        builder.ClassifyScalar(index, index + delta, transformRanges.data, reference,
                            tolerance.component, fixed, changing);
                    }
                }
                builder.ClassifyRotation(track, bone, transformRanges.data, reference,
                    tolerance.rotation, fixedRotations, changingRotations);
            }
            for (Index track = 0; track < clip->numberOfFloatTracks; ++track) {
                const Index slot = binding.floatTrackToFloatSlotIndices.data[track];
                builder.ClassifyScalar(track, slot, floatRanges.data, nullptr,
                    floatTolerances.data[slot].scalar, fixedFloats, changingFloats);
            }
        }

        // The mask has one entry per bone followed by one entry per scalar slot.
        mask.Create(bones + slots);
        {
            Byte* enabled = mask.data;
            Fill(enabled, mask.size, Byte(0));
            FillIndexed(enabled, binding.transformTrackToBoneIndices, 0, Byte(0xff));
            FillIndexed(enabled, binding.floatTrackToFloatSlotIndices, bones, Byte(0xff));

            // Compute the packed offsets before reserving the destination buffer.
            Header header;
            header.frames = frames;
            header.duration = clip->duration;
            header.bones = bones;
            header.slots = slots;
            int numFixed = fixed.size;
            int numFixedRotations = fixedRotations.size;
            int numFixedFloats = fixedFloats.size;
            header.SetFixedCounts(numFixed, numFixedRotations, numFixedFloats);
            header.SetChangingCounts(changing, changingRotations, changingFloats);
            const Index floatCount = header.changingFloats;
            const Index componentCount = header.changingComponents;

            int offset = sizeof(Header) + bones + slots;
            Align(offset, 2);
            header.fixedIndices = offset;
            numFixedRotations = fixedRotations.size;
            numFixedFloats = fixedFloats.size;
            numFixed = fixed.size;
            offset += (numFixed + numFixedRotations + numFixedFloats) * 2;
            Align(offset, 2);
            const int numChanging = changing.size;
            const int numChangingFloats = changingFloats.size;
            header.changingIndices = offset;
            offset += (numChanging + changingRotations.size + numChangingFloats) * 2;
            Align(offset, 16);
            header.values = offset;
            offset += numFixedRotations * (3 * sizeof(Index)) + numFixed * sizeof(float);
            Align(offset, 16);
            offset += numFixedFloats * sizeof(float);
            Align(offset, 16);
            header.minima = offset;
            offset += numChanging * sizeof(float);
            Align(offset, 16);
            offset += numChangingFloats * sizeof(float);
            Align(offset, 16);
            header.spans = offset;
            offset += numChanging * sizeof(float);
            Align(offset, 16);
            offset += numChangingFloats * sizeof(float);
            Align(offset, 16);
            // Each changing rotation contributes three packed samples.
            const int samples = floatCount + 3 * changingRotations.size + componentCount;
            header.frameSize = (samples * sizeof(Index) + 15) & ~15;
            header.frameOffset = offset;

            const int required = header.frameSize * Index(frames) + header.frameOffset;
            const int capacity = builder.output.flags & 0x3fffffff;
            if (capacity < required) {
                Reserve(HeapAllocator(), builder.output, required < 2 * capacity ? 2 * capacity : required, 1);
            }
            builder.Append(&header, sizeof(header));
            builder.AppendMask(mask);
        }
        builder.AppendIndices(fixed);
        builder.AppendIndices(fixedScales);
        builder.AppendIndices(fixedRotations);
        builder.AppendIndices(fixedFloats);
        builder.AppendIndices(changing);
        builder.AppendIndices(changingScales);
        builder.AppendIndices(changingRotations);
        builder.AppendIndices(changingFloats);
        builder.Pad(16);
        builder.appendValues(fixed);
        builder.appendValues(fixedScales);
        builder.appendValues(fixedRotations);
        builder.Pad(16);
        builder.appendValues(fixedFloats);
        builder.Pad(16);
        builder.AppendMinima(changing);
        builder.AppendMinima(changingScales);
        builder.Pad(16);
        builder.AppendMinima(changingFloats);
        builder.Pad(16);
        builder.AppendSpans(changing);
        builder.AppendSpans(changingScales);
        builder.Pad(16);
        builder.AppendSpans(changingFloats);
        builder.Pad(16);

        // Constant values are already in the header payload. Only changing tracks follow.
        const float* components = reinterpret_cast<const float*>(clip->transforms.data);
        const Vector* vectors = reinterpret_cast<const Vector*>(clip->transforms.data);
        const float* floats = clip->floats.data;
        const int transformsPerFrame = clip->numberOfTransformTracks;
        const int vectorStride = transformsPerFrame * 3;
        const int componentStride = transformsPerFrame * 12;
        const int floatStride = clip->numberOfFloatTracks;
        for (unsigned frame = 0; frame < frames; ++frame) {
            builder.Pad(16);
            builder.AppendFrame(changing, components + frame * componentStride);
            builder.AppendFrame(changingScales, components + frame * componentStride);
            builder.AppendFrame(changingRotations, vectors + frame * vectorStride);
            builder.AppendFrame(changingFloats, floats + frame * floatStride);
            builder.Pad(16);
        }
        builder.Pad(16);
        builder.Pad(64);
    }

    // NOTE: original reports 64 bytes per source transform, though the three sampled vectors occupy 48.
    // Both reported sizes include the animation object.
    const int original = (clip->transforms.size * 16 + clip->floats.size) * 4 + 88;
    const int packed = builder.output.size + 88;
    reporter->Begin(0x1e663ab1, beginLabel);
    {
        char text[512];
        ReportStream stream(text, sizeof(text));
        stream << originalSizeLabel << original;
        reporter->Message(0, -1, text, sourceFile, 394);
    }
    {
        char text[512];
        ReportStream stream(text, sizeof(text));
        stream << packedSizeLabel << packed;
        reporter->Message(0, -1, text, sourceFile, 395);
    }
    {
        char text[512];
        ReportStream stream(text, sizeof(text));
        stream << ratioLabel << float(original) / packed << ratioSuffix;
        reporter->Message(0, -1, text, sourceFile, 396);
    }
    {
        char text[512];
        ReportStream stream(text, sizeof(text));
        stream << skippedComponentsLabel << clip->transforms.size * 3 - fixed.size - changing.size;
        reporter->Message(0, -1, text, sourceFile, 398);
    }
    {
        char text[512];
        ReportStream stream(text, sizeof(text));
        stream << skippedRotationsLabel << clip->transforms.size * 3 - changingRotations.size - fixedRotations.size;
        reporter->Message(0, -1, text, sourceFile, 399);
    }
    {
        char text[512];
        ReportStream stream(text, sizeof(text));
        stream << skippedScalesLabel << clip->transforms.size * 3;
        reporter->Message(0, -1, text, sourceFile, 400);
    }
    {
        char text[512];
        ReportStream stream(text, sizeof(text));
        stream << skippedFloatsLabel << clip->floats.size - (changingFloats.size + fixedFloats.size);
        reporter->Message(0, -1, text, sourceFile, 401);
    }
    {
        char text[512];
        ReportStream stream(text, sizeof(text));
        const int count = fixed.size;
        stream << constantComponentsLabel << count;
        reporter->Message(0, -1, text, sourceFile, 403);
    }
    {
        char text[512];
        ReportStream stream(text, sizeof(text));
        const int count = fixedRotations.size;
        stream << constantRotationsLabel << count;
        reporter->Message(0, -1, text, sourceFile, 404);
    }
    {
        char text[512];
        ReportStream stream(text, sizeof(text));
        stream << constantScalesLabel << 0;
        reporter->Message(0, -1, text, sourceFile, 405);
    }
    {
        char text[512];
        ReportStream stream(text, sizeof(text));
        const int count = fixedFloats.size;
        stream << constantFloatsLabel << count;
        reporter->Message(0, -1, text, sourceFile, 406);
    }
    {
        char text[512];
        ReportStream stream(text, sizeof(text));
        const int count = changing.size;
        stream << animatedComponentsLabel << count;
        reporter->Message(0, -1, text, sourceFile, 408);
    }
    {
        char text[512];
        ReportStream stream(text, sizeof(text));
        const int count = changingRotations.size;
        stream << animatedRotationsLabel << count;
        reporter->Message(0, -1, text, sourceFile, 409);
    }
    {
        char text[512];
        ReportStream stream(text, sizeof(text));
        stream << animatedScalesLabel << 0;
        reporter->Message(0, -1, text, sourceFile, 410);
    }
    {
        char text[512];
        ReportStream stream(text, sizeof(text));
        const int count = changingFloats.size;
        stream << animatedFloatsLabel << count;
        reporter->Message(0, -1, text, sourceFile, 411);
    }
    reporter->End();
}
}
