// OpenDX DRI stub generator SHA-256: dbe7d3269cda61637ddc722b8aba9357677022c4a63d58c8bae8a675e51ab5d6
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIAdapter::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIAdapterStub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::IceLake
