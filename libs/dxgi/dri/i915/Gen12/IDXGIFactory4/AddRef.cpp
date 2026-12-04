// OpenDX DRI stub generator SHA-256: af135678ee470c543148ab7e86b9bc306fbc6125cada8ad34a60477b6fba804c
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactory4Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Gen12
