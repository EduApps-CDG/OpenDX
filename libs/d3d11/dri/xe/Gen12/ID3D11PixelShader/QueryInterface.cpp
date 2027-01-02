// OpenDX DRI stub generator SHA-256: 88179ba29fd4283644bbb689ea255e6f4f847aabe1cd648edc622527c4a5e05e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11PixelShader::QueryInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11PixelShaderStub::QueryInterface(::ID3D11PixelShader& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    std::fputs("Method ID3D11PixelShader::QueryInterface not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
