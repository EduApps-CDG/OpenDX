// OpenDX DRI stub generator SHA-256: 2b30709b9ab81d42bf034c85c87a8bc2f76f2ccfb64d835e8c393742bab82646
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory5Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::i915::CannonLake
