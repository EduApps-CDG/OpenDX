// OpenDX DRI stub generator SHA-256: b12848d1e7dad888962d96bb0b85ab9c4ec7b51743d10d400adda7004ccc96ca
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11Resource::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ResourceStub::QueryInterface(::ID3D11Resource& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11ResourceStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
