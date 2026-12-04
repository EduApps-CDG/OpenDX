// OpenDX DRI stub generator SHA-256: 5f0a8d6dea77272f7fce59b9f22525853e15ff3d4da694416b9298c855463e8b
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Broadwell
