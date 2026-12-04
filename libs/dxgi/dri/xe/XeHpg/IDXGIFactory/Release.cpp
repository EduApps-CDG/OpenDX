// OpenDX DRI stub generator SHA-256: 42d5abd3c66ec387b7b2779bf2492953bccc434eb31c5d1c845680b908e9f1c3
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactoryStub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeHpg
