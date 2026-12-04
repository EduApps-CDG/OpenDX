// OpenDX DRI stub generator SHA-256: fddf64b1d98e980c329bf082d425596de1b46f654f080893decfd465a55e2a37
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12GraphicsCommandListStub::Close(native);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
