// OpenDX DRI stub generator SHA-256: cd8a8f04c28b5c614ca226b550459e463bdb7bc94c84dfffbd8da38ebd66cabb
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12Device::CreateRootSignature to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateRootSignature(::ID3D12Device& receiver, unsigned int stubArg0, const void * stubArg1, unsigned long stubArg2, REFIID stubArg3, void ** stubArg4) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12DeviceStub::CreateRootSignature(receiver, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4);
}

} // namespace odx::dri::d3d12::i915::Skylake
