// OpenDX DRI stub generator SHA-256: c52a52bb0e21efcb389f7592e716609a1284b1867a5a35ee4817ea9cb9013152
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory5::CheckFeatureSupport to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CheckFeatureSupport(::IDXGIFactory5& receiver, DXGI_FEATURE feature, void * data, unsigned int size) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory5Stub::CheckFeatureSupport(receiver, feature, data, size);
}

} // namespace odx::dri::dxgi::i915::CannonLake
