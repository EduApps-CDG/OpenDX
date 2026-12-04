// OpenDX DRI stub generator SHA-256: 17d4f53f4ea65bf55d1d3846b2bf509de3f35ee86e1b687533ff64fe76c2e14d
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory1Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::IceLake
