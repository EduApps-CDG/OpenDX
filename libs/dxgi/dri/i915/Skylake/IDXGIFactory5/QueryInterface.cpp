// OpenDX DRI stub generator SHA-256: 568617028fa5296b885095e61754b678bbe29e35765d87e74dcad673c18a6184
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory5::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::QueryInterface(::IDXGIFactory5& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory5Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Skylake
