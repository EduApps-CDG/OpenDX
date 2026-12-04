// OpenDX DRI stub generator SHA-256: 6c3b80b270b3c4d31dd90456fc21102bb1e46a461b718ecc4f8ad459a35a7857
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::CreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::xe::Xe3p
