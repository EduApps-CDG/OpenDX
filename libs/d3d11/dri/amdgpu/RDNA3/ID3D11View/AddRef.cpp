// OpenDX DRI stub generator SHA-256: ac8b7d31dbfca279c291bc9e266269a7ccf1c0c1aae0b9e1c68ad6413fab4d6b
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11View::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11ViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
