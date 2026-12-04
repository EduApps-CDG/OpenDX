// OpenDX DRI stub generator SHA-256: 99b72a3a9070df0882cdf3b2480da24de7ec7c2cf54b933b1549a7b48d369a5a
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory1Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::i915::IceLake
