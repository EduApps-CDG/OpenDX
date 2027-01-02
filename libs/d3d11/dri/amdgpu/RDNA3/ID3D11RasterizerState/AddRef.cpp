// OpenDX DRI stub generator SHA-256: 58e874c29db1555df11baf03be1550688de091f04a9b8fa3cf117de91380f099
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11RasterizerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11RasterizerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
