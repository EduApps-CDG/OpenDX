// OpenDX DRI stub generator SHA-256: bad0bd00c2e1777f9205c14a02496dbe8ffd3db192edbabe8bde7a77ab96a415
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Buffer::GetEvictionPriority to the previous GPU generation. */
unsigned int WINAPI ID3D11BufferStub::GetEvictionPriority(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11BufferStub::GetEvictionPriority(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
