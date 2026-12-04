// OpenDX DRI stub generator SHA-256: 5c4a37f04b40944ecfd02d41c8414003296fa0df7597272d124a23f09adfd618
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIAdapterStub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
