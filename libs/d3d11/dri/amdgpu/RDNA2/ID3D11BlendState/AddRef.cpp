// OpenDX DRI stub generator SHA-256: 11ce0a2da6eb3ecc49f7bc498ed50a97da4ca9f3da0e7ddb43b6aee01081780e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11BlendState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11BlendStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
