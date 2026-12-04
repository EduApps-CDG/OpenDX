// OpenDX DRI stub generator SHA-256: c0eafdd2196cdf046f4566f33cffbab2e1915fa28a232e0f93bb25ffd8be9268
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGISwapChain3Stub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
