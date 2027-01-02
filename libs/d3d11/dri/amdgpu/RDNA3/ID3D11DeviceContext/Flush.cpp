// OpenDX DRI stub generator SHA-256: de128eb65113ac43299bbab3ae81d0faa4b9dcadb51ec8b8602ad71b754f3d9b
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::Flush to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::Flush(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
