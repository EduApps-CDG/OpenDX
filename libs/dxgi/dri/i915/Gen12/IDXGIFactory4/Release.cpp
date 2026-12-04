// OpenDX DRI stub generator SHA-256: b97bda7bf4a3901c227193397e15dfa862130275b95d0f23f040fb81cdb3875b
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactory4Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Gen12
