// OpenDX DRI stub generator SHA-256: b68dee6be0583b9ebeca13140f341090e153d34480e1ed37f75bf1d23b3dd081
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRootSignature to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(::odx::dri::NativeCall<void> native, ID3D12RootSignature * stubArg0) { //@stub
    ::odx::dri::d3d12::xe::Xe2::ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(native, stubArg0);
}

} // namespace odx::dri::d3d12::xe::Xe3
