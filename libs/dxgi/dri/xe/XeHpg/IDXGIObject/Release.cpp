// OpenDX DRI stub generator SHA-256: 488c5c2a3e5730945c05d17047c03b6fd97b734d2bea28d22102b6295d42619c
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIObjectStub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeHpg
