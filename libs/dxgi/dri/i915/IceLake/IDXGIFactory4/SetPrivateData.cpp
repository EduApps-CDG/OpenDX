// OpenDX DRI stub generator SHA-256: 98dc6918565d4b004cf9e87793778ff422d7c88589615a00e7043a75495df918
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory4::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory4Stub::SetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::IceLake
