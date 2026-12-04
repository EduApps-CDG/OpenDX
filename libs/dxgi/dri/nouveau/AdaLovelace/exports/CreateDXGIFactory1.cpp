// OpenDX DRI stub generator SHA-256: 38b323ec1244d63a7db598708807fb67a93eca144acb6e743093130aabb0e2bb
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::CreateDXGIFactory1(native, iid, factory);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
