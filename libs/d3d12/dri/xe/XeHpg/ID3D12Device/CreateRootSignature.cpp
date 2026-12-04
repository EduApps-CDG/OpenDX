// OpenDX DRI stub generator SHA-256: a4873d5b30f37a74cd94077b1596dcbb68e55a20510e6aaf9a3fc10e7a2ff327
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12Device::CreateRootSignature to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateRootSignature(::ID3D12Device& receiver, unsigned int stubArg0, const void * stubArg1, unsigned long stubArg2, REFIID stubArg3, void ** stubArg4) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12DeviceStub::CreateRootSignature(receiver, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4);
}

} // namespace odx::dri::d3d12::xe::XeHpg
