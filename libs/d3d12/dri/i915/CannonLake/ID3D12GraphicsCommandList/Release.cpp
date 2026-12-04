// OpenDX DRI stub generator SHA-256: 08a9a6c9dda487ac16d8cbb63abdc9ba97291cf5990b7e9cb68b0453765160b4
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12GraphicsCommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake
