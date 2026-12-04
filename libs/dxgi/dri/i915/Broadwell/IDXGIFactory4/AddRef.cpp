// OpenDX DRI stub generator SHA-256: dc6bc66d184bcbc81ecafd70bb249071a66c4b3f13d65941cd745b4a3f85aaae
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory4Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Broadwell
