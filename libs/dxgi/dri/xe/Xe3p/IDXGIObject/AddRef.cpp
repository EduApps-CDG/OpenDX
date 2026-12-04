// OpenDX DRI stub generator SHA-256: bfade437ce1ebb6699a16f1087ef15c2bde2d430860c0462f674d690952d5ac7
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIObjectStub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe3p
