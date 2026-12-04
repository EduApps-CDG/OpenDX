// OpenDX DRI stub generator SHA-256: 9ce02bb796ed90df482a0ce045a5f6207a610738b8391e9c392d678392feb612
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12GraphicsCommandListStub::Close(native);
}

} // namespace odx::dri::d3d12::xe::Xe3p
