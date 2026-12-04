// OpenDX DRI stub generator SHA-256: 69265d6a5b5bbb9128fac1a94d9e074ad451b3536f1e0db926e2722ac09c7e77
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactoryStub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe3p
