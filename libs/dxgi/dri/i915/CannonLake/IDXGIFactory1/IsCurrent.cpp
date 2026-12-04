// OpenDX DRI stub generator SHA-256: fa5a14960d9936c04bbdeebcdab8d542d9c65212290956ef5e6879fe98d39177
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory1Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::i915::CannonLake
