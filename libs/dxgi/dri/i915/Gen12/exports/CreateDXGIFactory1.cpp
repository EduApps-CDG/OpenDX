// OpenDX DRI stub generator SHA-256: e1940c187cf715d00434446073596e96fb02b38bc418b5b01c0255f4e58f4029
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::CreateDXGIFactory1(native, iid, factory);
}

} // namespace odx::dri::dxgi::i915::Gen12
