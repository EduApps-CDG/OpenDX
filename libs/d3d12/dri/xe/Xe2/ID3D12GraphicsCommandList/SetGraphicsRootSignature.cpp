// OpenDX DRI stub generator SHA-256: 40442329719a8410fd2a03c5bce59fc96fe4c82209258a2b4dc6388e3c628c09
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRootSignature to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(::odx::dri::NativeCall<void> native, ID3D12RootSignature * stubArg0) { //@stub
    ::odx::dri::d3d12::xe::XeLpg::ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(native, stubArg0);
}

} // namespace odx::dri::d3d12::xe::Xe2
