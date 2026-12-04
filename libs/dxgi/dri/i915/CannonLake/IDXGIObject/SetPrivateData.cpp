// OpenDX DRI stub generator SHA-256: 24718c2947498f26e17ca0438e6102c6cad228a621c34e1df2156ae2e7ffc4d8
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIObject::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIObjectStub::SetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::CannonLake
