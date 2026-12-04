// OpenDX DRI stub generator SHA-256: 114845c92b4fdf539eb22437f1c66fa2c97d89c7431615b114f7e64bcb468b9c
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12RootSignature::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12RootSignatureStub::QueryInterface(::ID3D12RootSignature& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12RootSignatureStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Haswell
