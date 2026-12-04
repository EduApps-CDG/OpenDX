// OpenDX DRI stub generator SHA-256: d360c50e2f7de2fd363e4cda49599b1c5fd2ab7e2b4b59fae09a2db2913779fe
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIObjectStub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe2
