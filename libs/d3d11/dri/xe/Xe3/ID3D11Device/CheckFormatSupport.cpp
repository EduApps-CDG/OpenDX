// OpenDX DRI stub generator SHA-256: 83a264f018be81446085f957dd8a4f479331be41c29f99a7ac87b69cf2472699
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Device::CheckFormatSupport to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CheckFormatSupport(::ID3D11Device& receiver, DXGI_FORMAT Format, unsigned int * pFormatSupport) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceStub::CheckFormatSupport(receiver, Format, pFormatSupport);
}

} // namespace odx::dri::d3d11::xe::Xe3
