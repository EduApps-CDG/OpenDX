// OpenDX DRI stub generator SHA-256: 073d90665142232263aa14898c98a7462cb89f64b7009cf3c9fa426e61754d34
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Device::Release. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
