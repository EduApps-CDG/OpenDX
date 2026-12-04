// OpenDX DRI stub generator SHA-256: 1dfec73df7604f885d40b0fd84629747eecc0196a8e2dc203e1ffd115a42182e
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactoryStub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe2
