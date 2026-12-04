// OpenDX DRI stub generator SHA-256: cff0607078e6800a355f8b77556fc712a147561bfc00c9793f66ed6f67734929
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12RootSignature::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12RootSignatureStub::QueryInterface(::ID3D12RootSignature& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12RootSignatureStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Skylake
