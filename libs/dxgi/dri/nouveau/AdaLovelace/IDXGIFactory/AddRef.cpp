// OpenDX DRI stub generator SHA-256: 6d52f3bdfb659bdafbaae4ac8395725bbd1607ed1b35aeb0686461ef576c64b6
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactoryStub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
