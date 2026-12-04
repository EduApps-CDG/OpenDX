// OpenDX DRI stub generator SHA-256: 6b5a7c4a067eba04843539c8eefda1d8bc01e0afbaebc49ba6d77557c0062bb6
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactory4Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
