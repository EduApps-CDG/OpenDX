#pragma once

#include <cstdint>
#include <span>

/** Borrowed D3D9 token stream with structurally validated instruction boundaries. */
struct D3D9PixelShaderBytecode {
    public:std::span<const std::uint32_t> tokens;
    public:std::uint32_t version;
    public:unsigned colorOutputs;
};

/** Owns the backend's immutable representation of a compiled pixel shader. */
struct D3D9PixelShaderExecutable {
    /** Releases shader-specific backend storage. */
    public:virtual ~D3D9PixelShaderExecutable() = default;
};
