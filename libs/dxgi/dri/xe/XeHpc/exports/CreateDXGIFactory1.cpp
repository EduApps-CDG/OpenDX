// OpenDX DRI stub generator SHA-256: f200d25c562b185b54730a8629aff6ffbda2051031f96d85d7c14f97fdee3fcc
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::CreateDXGIFactory1(native, iid, factory);
}

} // namespace odx::dri::dxgi::xe::XeHpc
