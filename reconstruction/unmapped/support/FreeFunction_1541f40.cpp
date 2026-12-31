// Source exposure: binary-analysis (pinned image listing and project rendering findings).
// Code origin: original reconstruction from the listing. Generator declaration from FreeFunction_1b53a0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1541f40 Function1541f40
// Adapted bodies: none
#include "FreeFunction_1541f40.h"
#include "FreeFunction_1b53a0.h"
#include <cmath>
#include <cfloat>
#include <cstring>
#define NDEBUG
#include <DirectXMath.h>

namespace Occlusion
{
    // A resource change only dirties its own texture slot.
    inline void Bind(unsigned slot, void* view)
    {
        if (state.resources[slot] != view) {
            state.resources[slot] = view;
            state.dirtyResources |= 1u << slot;
        }
    }

    // Changing the depth view also requires the target state to be refreshed.
    inline void BindDepth(unsigned slot, void* view)
    {
        if (state.resources[slot] != view) {
            Bind(slot, view);
            renderer.depthBound = true;
            state.dirty |= 1;
        }
    }

    // Clamp the coordinates and select the sampling filter independently.
    inline void Sampler(unsigned slot, unsigned filter)
    {
        if (state.address[slot] != 0) {
            state.address[slot] = 0;
            state.dirtySamplers |= 1u << slot;
        }
        if (state.filter[slot] != filter) {
            state.filter[slot] = filter;
            state.dirtySamplers |= 1u << slot;
        }
    }

    struct Float4
    {
        float x, y, z, w;
        // Leave the components for the caller to fill.
        Float4() = default;
        // Pack four values in shader parameter order.
        Float4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    };

    struct CameraParams
    {
        Float4 depth;
        Float4 dimensions;
    };

    struct MipParams
    {
        Float4 source;
        Float4 contrast;
        unsigned first;
        unsigned reserved[3];
    };

    struct alignas(16) RawParams
    {
        Float4 projection;
        Float4 sampling;
        Float4 dimensions;
        Float4 response;
    };

    // The fourth component shares a row of shader constants with a three-component vector.
    struct VectorRow
    {
        Float3 xyz;
        float w;
    };

    struct alignas(16) CompositeParams
    {
        Float4 fog;
        Float4 nearColour;
        Float4 farColour;
        DirectX::XMFLOAT4A depth;
        VectorRow direction;
        VectorRow position;
        Float4 sparkle0, sparkle1, sparkle2, sparkle3;
        Float4 reflections;
    };

    // Normalise a direction, treating very short vectors as zero.
    inline void Normalize(Float3& v)
    {
        float length = std::sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
        if (length > 1.0e-6f) {
            float scale = 1.0f / length;
            v.x *= scale;
            v.y *= scale;
            v.z *= scale;
        } else {
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 0.0f;
        }
    }
}

using namespace Occlusion;

// Generate and blur ambient occlusion, or composite it with the scene and fog.
int Function1541f40(OcclusionPasses* passes, int input, int output)
{
    if (!composite) {
        if (++passes->phase > 1) {
            passes->phase = 0;
        }

        float depthRange = camera->nearPlane;
        const float farPlane = camera->farPlane;
        const float right = camera->right;
        const float top = camera->top;
        unsigned width = targets.width;
        unsigned height = targets.height;
        const float projectionX = 2.0f * (1.0f / (right - camera->left));
        const float projectionY = 2.0f * (1.0f / (top - camera->bottom));
        static Generator_ce4400 generator;
        const float angle = generator.Functionce44e0(0xFFFFFFFFu) * (3.14159265f / 4294967296.0f);

        // Generate camera-space depth and its mip chain.
        targets.SetDepth_1015670(-1, 3, 0, false);
        renderer.Apply_100a050(0);
        targets.SetColour_10155b0(0, 50, 3, true);
        BindDepth(0, targets.depth == -1 ? nullptr : renderer.depths[targets.depth].shaderView);
        // Keep the product and signed range for the later depth cutoff as well.
        const float depthProduct = depthRange * farPlane;
        depthRange -= farPlane;
        {
            CameraParams depth;
            depth.depth = Float4(depthProduct, depthRange, farPlane, maxDepth);
            depth.dimensions = Float4(float(width), float(height), 0, 0);
            passes->cameraDepth->SetDepth_158ba20(&depth);
            passes->cameraDepth->Draw_1565090(0);
        }
        BindDepth(0, nullptr);
        Flush_1010de0(0);

        const unsigned count = MipCount_153c8f0();
        bool weight = weightCentre;
        for (unsigned level = 1; level < count; ++level) {
            unsigned w = width >> (level - 1);
            unsigned h = height >> (level - 1);
            MipParams mip;
            mip.source = Float4(float(w), float(h), level <= 4 ? 0.5f / w : 0, level <= 4 ? 0.5f / h : 0);
            mip.first = level == 1;
            passes->minify->SetMip_158bec0(&mip);
            if (level <= 4) {
                Sampler(0, 0);
            } else {
                Sampler(0, 1);
            }
            Bind(0, renderer.View(49 + int(level)));
            targets.SetColour_10155b0(0, 50 + level, 3, false);
            renderer.Viewport_1009960(0, 0, true);
            if (weight && h <= 16u) {
                MipParams weighted;
                weighted.source = mip.source;
                weighted.contrast = Float4(1.0f / (centreWeight + FLT_EPSILON), 0, 0, 0);
                weighted.first = mip.first;
                passes->contrast->SetContrast_158bfb0(&weighted);
                weight = false;
                passes->contrast->Draw_1565090(0);
            } else {
                passes->minify->Draw_1565090(0);
            }
            Bind(0, nullptr);
            Flush_1010de0(0);
        }

        // Alternate the two history surfaces, separately for each resolution.
        if (halfSize) {
            width >>= 1;
            height >>= 1;
        }
        RawParams ao;
        ao.projection = Float4(-2.0f / (width * projectionX), -2.0f / (height * projectionY),
            1.0f / projectionX, 1.0f / projectionY);
        ao.dimensions = Float4(float(width), float(height), 1.0f / width, 1.0f / height);
        ao.sampling = Float4(angle, radius * 100.0f, bias, intensity / powf(radius, 6.0f));
        const float depthLimit = farPlane + depthRange * 0.01f;
        ao.response = Float4(exponent, radius * radius, historyDifference, depthProduct / depthLimit);

        const std::uint8_t resolution = halfSize;
        const int current = resolution + 2 * passes->phase;
        const std::uint16_t secondFrame = resolution + 2;
        const int previous = secondFrame - (passes->phase << 1);
        const int destination = 62 + current;
        Bind(0, renderer.View(49));
        const Target* history = renderer.targets + 62;
        Bind(2, history[previous].shaderView);
        Sampler(2, 1);
        Bind(3, renderer.View(7));
        Bind(1, renderer.View(Mask_153c900()));
        targets.SetColour_10155b0(0, destination, 3, true);
        Sampler(0, 2);
        if (temporal) {
            passes->temporal->SetTemporal_158c0a0(&ao);
            passes->temporal->Draw_1565090(0);
        } else {
            RawParams raw;
            raw.projection = ao.projection;
            raw.dimensions = ao.dimensions;
            raw.sampling = ao.sampling;
            raw.response = ao.response;
            passes->raw->SetRaw_158c1a0(&raw);
            passes->raw->Draw_1565090(0);
        }
        Sampler(0, 3);
        Sampler(2, 3);
        Bind(0, nullptr);
        Bind(2, nullptr);
        Bind(3, nullptr);
        Bind(1, nullptr);
        Flush_1010de0(0);

        {
            Float4 horizontal;
            horizontal = Float4(float(width), float(height), 1.0f / width, 1.0f / height);
            passes->horizontal->SetHorizontal_158b880(&horizontal);
            targets.SetColour_10155b0(0, 66 + halfSize, 3, true);
            Bind(0, renderer.View(62 + current));
            passes->horizontal->Draw_1565090(0);
            Bind(0, nullptr);
            Flush_1010de0(0);

            Float4 vertical;
            vertical = Float4(float(width), float(height), 1.0f / width, 1.0f / height);
            passes->vertical->SetVertical_158b950(&vertical);
            targets.SetColour_10155b0(0, 46 + halfSize, 3, true);
            Bind(0, renderer.View(66 + halfSize));
            passes->vertical->Draw_1565090(0);
            Bind(0, nullptr);
            Flush_1010de0(0);
        }
        return output;
    }

    const float nearPlane = camera->nearPlane;
    const float farPlane = camera->farPlane;
    targets.SetColour_10155b0(0, output, 3, true);
    Bind(0, renderer.View(input));
    Bind(1, renderer.View(46 + halfSize));
    BindDepth(2, targets.depth == -1 ? nullptr : renderer.depths[targets.depth].shaderView);
    Bind(3, renderer.View(Mask_153c900()));
    Bind(4, renderer.View(112));
    Bind(5, renderer.View(18));
    Bind(6, renderer.View(filterReflections ? 109 : 110));
    Sampler(0, 0);
    Sampler(1, 0);
    Sampler(2, 0);
    Sampler(3, 0);
    Sampler(4, 0);
    Sampler(5, 0);
    Sampler(6, 1);

    Fog* fog = GetFog_14ec040(sceneIndex);
    bool useAO = passes->enabled;
    if (!useAO && !composite) {
        renderer.SetClearColour_100a3f0(1, 1, 1, 1);
        targets.SetDepth_1015670(-1, 3, 0, false);
        targets.SetColour_10155b0(0, 46 + halfSize, 0, true);
        renderer.Apply_100a050(0);
        renderer.RestoreClearColour_100a460();
    }

    bool useFog = fog && applyFog;
    // Only fill the rows consumed by the selected composite shader.
    CompositeParams params;
    const DirectX::XMFLOAT4 clipPlanes(nearPlane, farPlane, 0, 0);
    DirectX::XMStoreFloat4A(&params.depth, DirectX::XMLoadFloat4(&clipPlanes));
    if (scene->sun) {
        Light* sun = scene->sun->light;
        Float3 direction = { sun->x, sun->y, sun->z };
        Normalize(direction);
        params.direction.xyz = direction;
    }
    params.position.xyz = Float3{camera->position.x, camera->position.y, camera->position.z};
    params.position.w = snow ? 1.0f : 0.0f;

    float amount = sparkleE;
    float offset = sparkleD;
    Float3 colour;
    colour.x = 0.0f;
    colour.y = 0.0f;
    colour.z = 0.0f;
    switch (colourMode) {
    case 0:
        colour = passes->colour0;
        break;
    case 1:
        colour = passes->colour1;
        break;
    case 2:
        colour = scene->ambient->light->colour;
        break;
    case 3:
        colour.x = red;
        colour.y = green;
        colour.z = blue;
        break;
    }
    if (sparkleEnabled) {
        amount += 1.0f;
        offset -= 0.5f;
    }
    params.sparkle0 = Float4(sparkleA, sparkleB, sparkleC, offset);
    params.sparkle1 = Float4(amount, sparkleF, sparkleFlag0 ? 1.0f : 0.0f, sparkleFlag1 ? 1.0f : 0.0f);
    params.sparkle2 = Float4(sparkleFlag2 ? 1.0f : 0.0f, sparkleG, float(sparkleEnabled), 0);
    params.sparkle3 = Float4(sparkleH, colour.x, colour.y, colour.z);
    params.reflections.x = reflectionScale * 0.8f;
    params.reflections.y = clampScale;
    params.reflections.z = reflections ? 1.0f : 0.0f;

    if (useFog) {
        params.nearColour = Float4(fog->nearColour.x, fog->nearColour.y, fog->nearColour.z, colourScale);
        params.farColour = Float4(fog->farColour.x, fog->farColour.y, fog->farColour.z, colourScale);
        float start = fog->start;
        float end = fog->end;
        float power = fog->power;
        float maximum = fog->maximum;
        if (end == start) {
            params.fog = Float4(5000000.0f, 0.1f, 1.0f, 0.0f);
        } else {
            float scale = 1.0f / (end - start);
            params.fog = Float4(scale * start, scale, power, maximum);
        }
    }

    // Copy partially populated rows as bytes to avoid reading unset components as floats.
    if (useAO) {
        if (useFog) {
            passes->combined->SetCombined_158bd80(&params);
            passes->combined->Draw_1565090(0);
        } else {
            CompositeParams ao;
            ao.position = params.position;
            std::memcpy(&ao.direction, &params.direction, sizeof(params.direction));
            ao.sparkle0 = params.sparkle0;
            ao.sparkle1 = params.sparkle1;
            ao.sparkle2 = params.sparkle2;
            ao.sparkle3 = params.sparkle3;
            std::memcpy(&ao.reflections, &params.reflections, sizeof(params.reflections));
            passes->compositeAO->SetOcclusion_158bb00(&ao);
            passes->compositeAO->Draw_1565090(0);
        }
    } else if (useFog) {
        CompositeParams fogOnly;
        fogOnly.depth = params.depth;
        fogOnly.fog = params.fog;
        fogOnly.nearColour = params.nearColour;
        fogOnly.farColour = params.farColour;
        fogOnly.position = params.position;
        std::memcpy(&fogOnly.direction, &params.direction, sizeof(params.direction));
        fogOnly.sparkle0 = params.sparkle0;
        fogOnly.sparkle1 = params.sparkle1;
        fogOnly.sparkle2 = params.sparkle2;
        fogOnly.sparkle3 = params.sparkle3;
        std::memcpy(&fogOnly.reflections, &params.reflections, sizeof(params.reflections));
        passes->compositeFog->SetFog_158bc40(&fogOnly);
        passes->compositeFog->Draw_1565090(0);
    } else {
        effects->Draw_14ee060(34, input, 1, nullptr);
    }

    // Leave the reflection view in slot six.
    renderer.depthBound = false;
    state.dirty |= 1;
    Bind(0, nullptr);
    Bind(1, nullptr);
    Bind(2, nullptr);
    Bind(3, nullptr);
    Bind(4, nullptr);
    Bind(5, nullptr);
    Flush_1010de0(0);
    targets.SetDepth_1015670(targets.GetDepth_1015790(), 3, 0, false);
    return output;
}
