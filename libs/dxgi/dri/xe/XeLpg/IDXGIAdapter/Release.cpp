// OpenDX DRI stub generator SHA-256: 93e03c81f34ada77525ab8f4de6061bfe0b38a86a40dba01059755e41b395d0a
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIAdapterStub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeLpg
