// OpenDX DRI stub generator SHA-256: d11c1760570c6517701efed95d7de5231c896726cbcb0bec02717c61c7102c2d
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGISwapChain1Stub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
