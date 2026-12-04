// OpenDX DRI stub generator SHA-256: 596004663e5c51c653dd42e2743a1f40757fa95b88c056582fa50c7a28247149
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIAdapterStub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeLpg
