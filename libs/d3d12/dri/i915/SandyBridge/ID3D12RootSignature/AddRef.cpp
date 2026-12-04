// OpenDX DRI stub generator SHA-256: 75387e86af48ecfca47dfae6f1c94282b11055f5a27caec3802787070defb7d5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12RootSignature::AddRef. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::ID3D12RootSignature& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12RootSignature_AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
