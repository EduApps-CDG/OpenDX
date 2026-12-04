// OpenDX DRI stub generator SHA-256: a7db53a5b3a30ccb1ad389c309cef119485f0c4bab2476af8fc45b0ef8740022
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIAdapterStub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe3p
