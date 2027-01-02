// OpenDX DRI stub generator SHA-256: c5f97eadcbb852e493c70297355da8fa70822711770f834c32671cdf5030f65e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11BlendState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11BlendStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
