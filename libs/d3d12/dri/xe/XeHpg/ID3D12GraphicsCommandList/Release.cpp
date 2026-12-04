// OpenDX DRI stub generator SHA-256: 933c779384be212b1e960c75f637e4026b80714d205d8cdbbb53c3b7b2eebf8c
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12GraphicsCommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeHpg
