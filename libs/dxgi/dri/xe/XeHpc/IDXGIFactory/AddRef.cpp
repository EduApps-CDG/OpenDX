// OpenDX DRI stub generator SHA-256: 0921242f96df8bdc22f80831a860a7345f68e4f2d7cd7da27af99b1ba8350477
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactoryStub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeHpc
