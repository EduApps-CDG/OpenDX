// OpenDX DRI stub generator SHA-256: 585303d1567b4e47b24caa9d06a9822b6eb62bc46e0bef783f7748d9b4297b05
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12CommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
