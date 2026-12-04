// OpenDX DRI stub generator SHA-256: 84b18c500df78eec8d6d4f6b967382571fbdb7ac2d753fd6f22eed72c83b3c81
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIAdapterStub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Broadwell
