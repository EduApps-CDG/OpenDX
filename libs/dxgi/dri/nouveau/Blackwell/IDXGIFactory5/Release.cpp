// OpenDX DRI stub generator SHA-256: bcf95f26b55b29cfd320703a1a02208411fd91e5f09865b3375e93474e84990e
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactory5Stub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
