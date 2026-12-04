// OpenDX DRI stub generator SHA-256: b505c503c19c550e622aba894cbff29e63c774f7d9d962b4695c9bc8707e70b0
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactory1Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
