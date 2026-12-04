// OpenDX DRI stub generator SHA-256: 3942258d273044f64b3a443c19bed34679ad0bbdb8db4dd4775dffe2f414126f
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIAdapter::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIAdapterStub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Haswell
