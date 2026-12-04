// OpenDX DRI stub generator SHA-256: a1c7618ea8e57df1d2e027acec42ece09f71b39521e45c435f1d5f6f6ad5780d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12Device::AddRef. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
