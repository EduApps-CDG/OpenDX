// OpenDX DRI stub generator SHA-256: 2a1cd69c4a877395c7a8ac4f78967c02db234ac269e075eb5adcce1a826b857f
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Texture2D::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11Texture2DStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
