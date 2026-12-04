// OpenDX DRI stub generator SHA-256: 2a6be598ff471e97c0e8dc509f3daf1f03ba0fc49ff2ac2b122ffa40d81979dc
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIAdapterStub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Skylake
