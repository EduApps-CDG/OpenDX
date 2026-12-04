// OpenDX DRI stub generator SHA-256: be87ec4a5fe0b75085a5b99e0871a4520e7153e7a62f9351d590fcbc38b26cc9
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12Device::AddRef. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
