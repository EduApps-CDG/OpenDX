// OpenDX DRI stub generator SHA-256: 0174fe30b73526e866cf079e30b3255a6ce90236ce61a19cdda3fb9fab9a33d5
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11View::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11ViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
