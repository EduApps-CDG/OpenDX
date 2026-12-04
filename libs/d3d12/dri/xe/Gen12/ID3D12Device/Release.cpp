// OpenDX DRI stub generator SHA-256: 070327b66d68c496553c023196cb79d1f05799942b6e9c6dd48ce1e16b677c1d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12Device::Release. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
