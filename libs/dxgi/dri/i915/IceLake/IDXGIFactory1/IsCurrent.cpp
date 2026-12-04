// OpenDX DRI stub generator SHA-256: fdde43f850bfadf6dc4cf96ca232c13fffe63bd7546f17a8c90c719fed0267f9
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory1Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::i915::IceLake
