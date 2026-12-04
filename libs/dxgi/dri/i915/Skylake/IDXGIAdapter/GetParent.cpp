// OpenDX DRI stub generator SHA-256: 5b160c51d333b7080a766bde00336f5f63db3fe76abff78227bdff34ac067e99
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIAdapter::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIAdapterStub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Skylake
