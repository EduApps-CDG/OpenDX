// OpenDX DRI stub generator SHA-256: c8deb7db5a05084645903719975c6ec94e6925066252a009061819fd86dc6b71
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::CreateDXGIFactory1(native, iid, factory);
}

} // namespace odx::dri::dxgi::i915::IceLake
