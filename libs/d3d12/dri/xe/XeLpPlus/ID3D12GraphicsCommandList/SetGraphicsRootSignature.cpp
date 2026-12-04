// OpenDX DRI stub generator SHA-256: a9b4c5a2c5d7acdc14e160798be427de1ebb98a29e34ba4f40a355b94e63c9a4
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRootSignature to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(::ID3D12GraphicsCommandList& receiver, ID3D12RootSignature * stubArg0) { //@stub
    ::odx::dri::d3d12::xe::Gen12::ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
