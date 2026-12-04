// OpenDX DRI stub generator SHA-256: 9e5750945176251e570b55427de419fab1392a0a0a6d4e83b5e1edcf723468dd
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12CommandAllocatorStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::IceLake
