// OpenDX DRI stub generator SHA-256: 9219361770ef47ba5d45065328722d658754a188285f1f3d4c16cfff34b50e9a
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIAdapterStub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Broadwell
