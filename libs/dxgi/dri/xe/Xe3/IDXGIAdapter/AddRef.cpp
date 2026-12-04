// OpenDX DRI stub generator SHA-256: dce0f994ac7a4d3979e4cd4441063ab41e833418a54c0d51aada892e28f7a992
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIAdapterStub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe3
