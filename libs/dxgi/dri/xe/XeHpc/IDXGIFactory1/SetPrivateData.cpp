// OpenDX DRI stub generator SHA-256: 87c94a86ca5c64e775009ff34736ca4916b8bcf2dc76a3201837f76c4fd2c9d6
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory1::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory1Stub::SetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeHpc
