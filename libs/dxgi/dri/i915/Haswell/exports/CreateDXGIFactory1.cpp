// OpenDX DRI stub generator SHA-256: a8df6befc08e361da767c8795d13e3cb484938c6da9ab8cac94f52b744531b9c
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::CreateDXGIFactory1(native, iid, factory);
}

} // namespace odx::dri::dxgi::i915::Haswell
