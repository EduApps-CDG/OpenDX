// OpenDX DRI stub generator SHA-256: a2b0dc6f42e27983fc39755bc3eac961e5ac74bcdfdd743a57f654f38daca0fa
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12GraphicsCommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12GraphicsCommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
