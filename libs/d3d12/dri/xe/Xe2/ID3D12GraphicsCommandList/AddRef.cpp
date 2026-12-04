// OpenDX DRI stub generator SHA-256: 55b36d88a09c12ce7741d93eca54a7300d4eb78c065bd627baeb3b8f268fd460
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12GraphicsCommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12GraphicsCommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe2
