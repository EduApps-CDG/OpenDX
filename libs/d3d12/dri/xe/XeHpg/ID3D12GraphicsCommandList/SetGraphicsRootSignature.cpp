// OpenDX DRI stub generator SHA-256: 934a0573c288ee8844c3e47cbcd95578669aa244487dc04d930143f40c0908a0
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRootSignature to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(::odx::dri::NativeCall<void> native, ID3D12RootSignature * stubArg0) { //@stub
    ::odx::dri::d3d12::xe::XeLpPlus::ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(native, stubArg0);
}

} // namespace odx::dri::d3d12::xe::XeHpg
