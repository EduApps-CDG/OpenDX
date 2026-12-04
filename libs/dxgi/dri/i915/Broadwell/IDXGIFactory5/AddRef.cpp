// OpenDX DRI stub generator SHA-256: 409484131844efd6023f2503400b325e645b080e5dd424175344c3a5e4c400db
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory5Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Broadwell
