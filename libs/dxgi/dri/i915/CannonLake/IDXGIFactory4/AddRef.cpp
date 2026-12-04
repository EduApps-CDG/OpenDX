// OpenDX DRI stub generator SHA-256: 8f1a44b0862349ca1d2cf4b108df12ac8729a3c7351c5df7984527cac78f00f8
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory4Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::CannonLake
