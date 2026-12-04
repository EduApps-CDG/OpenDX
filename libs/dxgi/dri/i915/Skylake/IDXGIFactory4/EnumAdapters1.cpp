// OpenDX DRI stub generator SHA-256: a56c8305573e081f00eea0d13e355e8cecf4534f6dab93eeace3217b107ab15d
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory4::EnumAdapters1 to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::EnumAdapters1(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory4Stub::EnumAdapters1(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Skylake
