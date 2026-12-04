// OpenDX DRI stub generator SHA-256: dc88585fc46c8224dcd74e590f178c0e9a627adfa2c5cee317c9de0564d5054c
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12PipelineStateStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
