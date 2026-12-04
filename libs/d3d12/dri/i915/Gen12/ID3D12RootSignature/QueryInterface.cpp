// OpenDX DRI stub generator SHA-256: 91a3084f4683589fb62ad0567e1f0f831671f00d036228a103ab40a14e4faa30
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12RootSignature::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12RootSignatureStub::QueryInterface(::ID3D12RootSignature& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12RootSignatureStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Gen12
