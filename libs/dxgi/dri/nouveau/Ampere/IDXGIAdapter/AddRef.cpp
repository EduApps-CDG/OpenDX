// OpenDX DRI stub generator SHA-256: 910ff271c9ab370590098ca6fb92ce84f60040197c10d226b8f7c6a35d9bcfa4
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIAdapterStub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
