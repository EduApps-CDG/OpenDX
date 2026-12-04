// OpenDX DRI stub generator SHA-256: 5d60e4acbef1c1bd68110a8bf6142de6a6aef9929fc0da1fa0958793f1775dec
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12CommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::IceLake
