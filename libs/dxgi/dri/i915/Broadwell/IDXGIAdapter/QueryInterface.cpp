// OpenDX DRI stub generator SHA-256: 0a8fe01f59342d809c49bd34f24963837b282428ef8bf493bd130d377850baf0
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIAdapter::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIAdapterStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Broadwell
