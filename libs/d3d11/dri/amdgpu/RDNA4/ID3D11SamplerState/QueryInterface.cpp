// OpenDX DRI stub generator SHA-256: e992e0ef38d23cb75a636acca409303426e2ee70008e5fd21676fd02a69d2be0
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11SamplerState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11SamplerStateStub::QueryInterface(::ID3D11SamplerState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11SamplerStateStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
