// OpenDX DRI stub generator SHA-256: 42609a1d7582baa7507d02dad8b1362b08115a8771f52954d941b44ba35aff0b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceChild::AddRef. */
unsigned long WINAPI ID3D11DeviceChildStub::AddRef(::ID3D11DeviceChild& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceChild_AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
