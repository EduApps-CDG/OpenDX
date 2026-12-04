// OpenDX DRI stub generator SHA-256: 6225cd2cba0e942d5308a16b6a80cd05df99d5ea2d3686ee933fe363217b5ab9
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIAdapterStub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeHpg
