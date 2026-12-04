// OpenDX DRI stub generator SHA-256: d98abd351528e8cc0ff04f2d032481448f50dcf8537cb088ba2cb5ae034f2506
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIObjectStub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
