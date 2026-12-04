// OpenDX DRI stub generator SHA-256: e9c8eb3df59a34a3306f637675889f29b90dadb1f8fffbe2c82e7a418762a128
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory1::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory1Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Broadwell
