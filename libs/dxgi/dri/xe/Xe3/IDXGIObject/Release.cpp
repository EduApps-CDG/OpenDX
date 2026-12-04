// OpenDX DRI stub generator SHA-256: b834a10fd1cf597ad2f20b39885f5a819e414b34a528100702a646958074ba05
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIObjectStub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe3
