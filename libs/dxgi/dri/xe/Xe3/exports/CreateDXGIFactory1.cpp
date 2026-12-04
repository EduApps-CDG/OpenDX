// OpenDX DRI stub generator SHA-256: 702c6a748642844f9e55fa1fd1df92ebe3b37add28140b29c95a1e5e5a37f9d1
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::CreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::xe::Xe3
