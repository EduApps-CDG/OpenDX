// OpenDX DRI stub generator SHA-256: ef18ed415ef14080b3e2b863f55056027a93f5041c9559e8fd97927bc7762adb
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11VertexShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11VertexShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
