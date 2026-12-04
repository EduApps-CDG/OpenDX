// OpenDX DRI stub generator SHA-256: dbd7fc3bd551886e2b8ef3abd891284594e671d013dae8c0a418afc378f6c22e
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory5::CreateSoftwareAdapter to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CreateSoftwareAdapter(::odx::dri::NativeCall<HRESULT> native, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory5Stub::CreateSoftwareAdapter(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeHpc
