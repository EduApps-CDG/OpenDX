// OpenDX DRI stub generator SHA-256: 32753eff266e2c86680011dabb90e7631d748120921ff99a1d66ca53b1ebb1e3
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12ResourceStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake
