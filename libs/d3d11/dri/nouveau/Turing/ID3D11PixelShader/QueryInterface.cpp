// OpenDX DRI stub generator SHA-256: 5e64fcb5c9b53d947c0e1127a772eb8ef65df9dbd9606ef9b8e34f0e36064dc6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11PixelShader::QueryInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11PixelShaderStub::QueryInterface(::ID3D11PixelShader& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    std::fputs("Method ID3D11PixelShader::QueryInterface not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
