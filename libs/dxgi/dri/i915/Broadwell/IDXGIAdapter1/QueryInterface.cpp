// OpenDX DRI stub generator SHA-256: 78eb77ff5ce898dd2e779d20f51ed57a13bed1de2e90134e4885aec96280f327
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIAdapter1::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::QueryInterface(::IDXGIAdapter1& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIAdapter1Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Broadwell
