// OpenDX DRI stub generator SHA-256: 77f53f4f92127be33d11a63c064d0b017fe00730e58fd9f5a4d69375591dd29f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Buffer::Release. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Buffer_Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
