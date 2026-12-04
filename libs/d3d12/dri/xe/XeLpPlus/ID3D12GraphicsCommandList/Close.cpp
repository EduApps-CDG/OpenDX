// OpenDX DRI stub generator SHA-256: 973c81869a9e1165da303e01d25423e0efb0e021e600d788acf09952893e672c
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12GraphicsCommandListStub::Close(native);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
