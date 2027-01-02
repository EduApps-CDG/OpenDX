// OpenDX DRI stub generator SHA-256: 39838c2fef9f9e3d584002829c25ec4040722ef7557a7872493eae69b13cff43
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11RasterizerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11RasterizerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
