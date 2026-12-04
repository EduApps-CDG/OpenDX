// OpenDX DRI stub generator SHA-256: 5891ba7c60413fb7cc063d27229fe73ac842a5d1d343e54c026ea37a883ba9f1
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactoryStub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Skylake
