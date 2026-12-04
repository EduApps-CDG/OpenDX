// OpenDX DRI stub generator SHA-256: 9e05b2e54c6064e564b00d7b9cfad26f96f80a2bbe2ccfa8af66e3811c305351
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactoryStub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::Xe3p
