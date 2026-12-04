// OpenDX DRI stub generator SHA-256: 0637b9a6bd0cab468a4c33e0706dc784177d97df273359872470bdc50351d950
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12FenceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake
