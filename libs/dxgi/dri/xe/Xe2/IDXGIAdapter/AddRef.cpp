// OpenDX DRI stub generator SHA-256: dcf4b31da9bec686184dc4a9f669cd7610875bd7ab728cda800c65c7672d95b5
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIAdapterStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe2
