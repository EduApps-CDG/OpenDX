// OpenDX DRI stub generator SHA-256: a1988334e28271b90da0239f933172ec22321c27d9eb9b47bc6d34368d23b5c4
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11PixelShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11PixelShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
