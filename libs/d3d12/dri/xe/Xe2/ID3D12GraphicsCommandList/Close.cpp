// OpenDX DRI stub generator SHA-256: 7c6c2a7a0c5a1625489720759b9d070abc0300caa68587c4c2ca09ac7a34d977
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12GraphicsCommandListStub::Close(native);
}

} // namespace odx::dri::d3d12::xe::Xe2
