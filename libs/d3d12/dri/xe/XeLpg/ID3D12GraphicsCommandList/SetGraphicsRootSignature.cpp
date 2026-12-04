// OpenDX DRI stub generator SHA-256: cb55cbd5431c1fddd9fc5efd771789f66c63052c279bc12d17a3249851ec4b44
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRootSignature to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(::odx::dri::NativeCall<void> native, ID3D12RootSignature * stubArg0) { //@stub
    ::odx::dri::d3d12::xe::XeHpc::ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(native, stubArg0);
}

} // namespace odx::dri::d3d12::xe::XeLpg
