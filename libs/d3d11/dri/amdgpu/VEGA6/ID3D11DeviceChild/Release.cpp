// OpenDX DRI stub generator SHA-256: 2a70baf6ffdd91e53d8cf8adb787556ddf5d1e1988a914b747cb916cb484a4e0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceChild::Release. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceChild_Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
