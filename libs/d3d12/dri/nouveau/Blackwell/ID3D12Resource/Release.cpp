// OpenDX DRI stub generator SHA-256: 8b0e255ad1319f79acafff211cc2111ff19c7cd0cf31184e4b1b65dd224bb485
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12ResourceStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
