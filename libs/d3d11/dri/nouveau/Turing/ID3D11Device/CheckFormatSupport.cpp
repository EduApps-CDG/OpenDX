// OpenDX DRI stub generator SHA-256: dd27b51e9bdad31d01ed8fc61d90525277596d9b567b63cc79d761bb600d7dac
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CheckFormatSupport and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CheckFormatSupport(::ID3D11Device& receiver, DXGI_FORMAT Format, unsigned int * pFormatSupport) { //@stub
    std::fputs("Method ID3D11Device::CheckFormatSupport not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
