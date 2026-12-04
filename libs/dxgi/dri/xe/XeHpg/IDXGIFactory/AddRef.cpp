// OpenDX DRI stub generator SHA-256: e7dc69c2dc2d1365a40beb8d1824a9ac5885217bc875fa52950049251ed6858f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactoryStub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeHpg
