// OpenDX DRI stub generator SHA-256: 639079beccad123674fdecd9947d335053192001cf6ced6b34fb32d0cf28a2ab
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12CommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::IceLake
