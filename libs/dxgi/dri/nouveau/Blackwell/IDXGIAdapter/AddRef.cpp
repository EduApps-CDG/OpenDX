// OpenDX DRI stub generator SHA-256: c297e86cfbecbdd4a815715d555e2b070a6a6ba5aa9a4b80d9e956d0f120fbe2
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIAdapterStub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
