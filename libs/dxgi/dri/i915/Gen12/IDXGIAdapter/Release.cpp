// OpenDX DRI stub generator SHA-256: c1439b32e585e55dfdee1abe162d962c8a4052e432aaf9d556025e8d343ae8af
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIAdapterStub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Gen12
