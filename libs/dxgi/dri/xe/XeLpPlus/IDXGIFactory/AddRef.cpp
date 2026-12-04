// OpenDX DRI stub generator SHA-256: 246a3c3dbed2a554051d3aa1b902dbd69e66dc5b9103bf05b667f18bd29771d8
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactoryStub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
