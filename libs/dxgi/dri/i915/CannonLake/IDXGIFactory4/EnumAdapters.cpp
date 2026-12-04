// OpenDX DRI stub generator SHA-256: 3ae67c8ae3828ac4f272d072a2aba45d2a4aa3ad16a238cc0b0e8d41a7fedee4
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory4::EnumAdapters to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::EnumAdapters(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory4Stub::EnumAdapters(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::CannonLake
