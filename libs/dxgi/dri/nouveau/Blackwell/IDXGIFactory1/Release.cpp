// OpenDX DRI stub generator SHA-256: be4b5ef3bb94dbd9ea94d02478f56cda0e8e2c394406cb5d8f0dcf81ef1e163f
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactory1Stub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
