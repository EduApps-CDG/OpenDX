// OpenDX DRI stub generator SHA-256: 64e2ae8dc6a8c78f032fb36496afe56c42a4f5775c790e0d372733181343e6e6
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactoryStub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeLpg
