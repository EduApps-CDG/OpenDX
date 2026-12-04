// OpenDX DRI stub generator SHA-256: cc0fbfbf8b1bcb7407326433b56abcc78738b63b63d96412a2e8d10079a68e8b
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Gen12
