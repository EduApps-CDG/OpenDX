// OpenDX DRI stub generator SHA-256: 128427ec5d5a86d37ea599e26ed857e5abb34ac49661839f5a3f3c5dffe4b49e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory4Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Skylake
