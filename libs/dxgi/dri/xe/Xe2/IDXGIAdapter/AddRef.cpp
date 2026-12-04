// OpenDX DRI stub generator SHA-256: 1a6faa1b0fcd5bd17f387e0de3663424a5f2b8a539bf421de64cad4ed69a11d9
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIAdapterStub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe2
