// OpenDX DRI stub generator SHA-256: 8919a7e769c9e1c95707be599686e999fa521ea9182083c3aa5fd88825e1f7a5
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIObjectStub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
