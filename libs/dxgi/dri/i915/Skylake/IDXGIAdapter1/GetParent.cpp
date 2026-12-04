// OpenDX DRI stub generator SHA-256: c21d940c449fbb50afc6c0453598b7ba269aa41c21c67f957d92c4071d25e376
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIAdapter1::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetParent(::IDXGIAdapter1& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIAdapter1Stub::GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Skylake
