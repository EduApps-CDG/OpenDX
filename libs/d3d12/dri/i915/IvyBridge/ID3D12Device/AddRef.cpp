// OpenDX DRI stub generator SHA-256: 7d7456c9af240e1e0c6cf320ce8620c230a248f2fb5635f40099e043e2ec608b
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12DeviceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
