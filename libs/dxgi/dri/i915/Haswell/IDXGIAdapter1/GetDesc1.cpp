// OpenDX DRI stub generator SHA-256: f12bc4ccc7c70c35918286b0a2139e4beb9855a9e74647d6c33385e0dc06d5c7
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIAdapter1::GetDesc1 to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc1(::odx::dri::NativeCall<HRESULT> native, DXGI_ADAPTER_DESC1 * stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIAdapter1Stub::GetDesc1(native, stubArg0);
}

} // namespace odx::dri::dxgi::i915::Haswell
