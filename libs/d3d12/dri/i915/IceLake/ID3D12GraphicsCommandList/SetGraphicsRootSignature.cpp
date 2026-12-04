// OpenDX DRI stub generator SHA-256: 3e197a2ee9dfd0535a69a2ccca4056e40585aa79b2c957d0a76fbc7dee507fac
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRootSignature to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(::ID3D12GraphicsCommandList& receiver, ID3D12RootSignature * stubArg0) { //@stub
    ::odx::dri::d3d12::i915::CannonLake::ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::i915::IceLake
