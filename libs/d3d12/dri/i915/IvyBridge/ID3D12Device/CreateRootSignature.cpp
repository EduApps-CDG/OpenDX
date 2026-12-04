// OpenDX DRI stub generator SHA-256: 52ddca10ccf4f7e2e9446b8e3789190b7720c36fe8beb4b079eaf69234c26b6c
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12Device::CreateRootSignature to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateRootSignature(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, const void * stubArg1, unsigned long stubArg2, REFIID stubArg3, void ** stubArg4) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12DeviceStub::CreateRootSignature(native, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
