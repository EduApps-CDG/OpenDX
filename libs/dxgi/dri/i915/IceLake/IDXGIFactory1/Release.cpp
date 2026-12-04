// OpenDX DRI stub generator SHA-256: ea906011a1979a42e72892251eb6301b5e5e8dc49f46513a1f3306cd8308f64b
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::IceLake
