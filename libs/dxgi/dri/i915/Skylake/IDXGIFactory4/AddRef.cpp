// OpenDX DRI stub generator SHA-256: 62f72e0bb0c3f7866e50a001eeb49c016ce318ca46495cf14d072d128f6d39d4
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory4Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Skylake
