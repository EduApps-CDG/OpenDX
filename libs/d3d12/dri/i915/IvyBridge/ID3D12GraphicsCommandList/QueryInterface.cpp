// OpenDX DRI stub generator SHA-256: 27518ffdfcdaa3364c561c9be5d64177d20cf701f7d52dcaf2c7229fb305153e
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12GraphicsCommandList::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12GraphicsCommandListStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12GraphicsCommandListStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
