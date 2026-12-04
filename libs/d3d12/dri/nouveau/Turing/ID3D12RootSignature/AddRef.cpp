// OpenDX DRI stub generator SHA-256: 99576941c4f2881c96c6aefc097da62ad29cc6478aa79690fe919aa145095740
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12RootSignature::AddRef. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::ID3D12RootSignature& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12RootSignature_AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
