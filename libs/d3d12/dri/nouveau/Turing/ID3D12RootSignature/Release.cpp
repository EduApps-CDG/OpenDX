// OpenDX DRI stub generator SHA-256: 30b5912dd32337e51aa71d2f1f9ffde671ae1d2b84bbb3359ff309f20e1286e1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12RootSignature::Release. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12RootSignature_Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
