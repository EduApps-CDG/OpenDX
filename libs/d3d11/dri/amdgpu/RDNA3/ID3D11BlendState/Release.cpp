// OpenDX DRI stub generator SHA-256: a9d58b7a9a1286a65b12db4f9384ccc7756cb7b5105817feab420f1d9a90a514
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11BlendState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11BlendStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
