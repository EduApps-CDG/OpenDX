// OpenDX DRI stub generator SHA-256: cbc693d8c1516c4ab4b74faa746dfb1a6ad1efd790856a2fb16319175b982db1
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory5::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory5Stub::SetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::Xe3
