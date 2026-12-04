// OpenDX DRI stub generator SHA-256: 0c63b0aeaa158cdebcb021e016cfbf2c8ea22b37b40a20e34b17a8e5d3293a82
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12CommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake
