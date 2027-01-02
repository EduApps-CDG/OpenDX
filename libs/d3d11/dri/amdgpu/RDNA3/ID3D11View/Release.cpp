// OpenDX DRI stub generator SHA-256: 504e27f99da4aa2f60193efe4e2e912351792e4d8faf64279f08507c1d51924e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11View::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11ViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
