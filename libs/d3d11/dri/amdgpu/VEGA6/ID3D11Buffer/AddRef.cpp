// OpenDX DRI stub generator SHA-256: 8681deecf2c5e839fb774a519428f29c35d024b2f283bebc2bc7fe9983afc76d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Buffer::AddRef. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Buffer_AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
