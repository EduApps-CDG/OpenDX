// OpenDX DRI stub generator SHA-256: 6afe7787a47f213dcbb0e0f633b6fd36c51093f7c4189d9467e0131356a8e902
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIObjectStub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Skylake
