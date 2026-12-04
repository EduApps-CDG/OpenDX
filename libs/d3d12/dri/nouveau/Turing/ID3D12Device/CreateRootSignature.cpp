// OpenDX DRI stub generator SHA-256: 5effcd1dfa8625a42b44149c89637becf3bc407e3fcf85ee623cb0e374cd86e9
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12Device::CreateRootSignature. */
HRESULT ID3D12DeviceStub::CreateRootSignature(::ID3D12Device& receiver, unsigned int stubArg0, const void * stubArg1, unsigned long stubArg2, REFIID stubArg3, void ** stubArg4) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_CreateRootSignature(receiver, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4);
}

} // namespace odx::dri::d3d12::nouveau::Turing
