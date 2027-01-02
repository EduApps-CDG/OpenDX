// OpenDX DRI stub generator SHA-256: ca01a55c7dc5dfd651289d3a6d605fa3356417ee0c7da7a1fa27b5b4ae32959e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::GetContextFlags to the previous GPU generation. */
unsigned int WINAPI ID3D11DeviceContextStub::GetContextFlags(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::GetContextFlags(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
