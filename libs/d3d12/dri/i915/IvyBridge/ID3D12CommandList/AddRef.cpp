// OpenDX DRI stub generator SHA-256: b6c3bed30257e7fd608f11a2b934c093bbe3e990716cdd530360e46e3c7de18b
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12CommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
