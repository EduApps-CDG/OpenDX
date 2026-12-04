// OpenDX DRI stub generator SHA-256: fb9ea4976b6a19df080bcda94d67b62fe72942c6658d57f39821a36789da2456
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIAdapterStub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Gen12
