// OpenDX DRI stub generator SHA-256: 744896312c1922526b6f681ece55a612d31ba564cd8e14ea40109d0a29a4a143
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Device::CheckFormatSupport to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CheckFormatSupport(::ID3D11Device& receiver, DXGI_FORMAT Format, unsigned int * pFormatSupport) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceStub::CheckFormatSupport(receiver, Format, pFormatSupport);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
