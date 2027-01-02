// OpenDX DRI stub generator SHA-256: 60f6f67c523944ed728181fe66e543876db14b89462e132eb2a1273511e276a5
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
