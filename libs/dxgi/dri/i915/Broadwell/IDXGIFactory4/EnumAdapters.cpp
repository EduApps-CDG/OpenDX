// OpenDX DRI stub generator SHA-256: c969b92b51a5c03edc18dd0fa7be15024decb919a7d65618e5d4146006d1bf9b
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory4::EnumAdapters to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::EnumAdapters(::IDXGIFactory4& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory4Stub::EnumAdapters(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Broadwell
