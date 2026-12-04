// OpenDX DRI stub generator SHA-256: 01722dd3ef12305687e63691915f2610f025578fbb8481aa85193a0bf1fb27fe
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory4::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory4Stub::SetPrivateDataInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::CannonLake
