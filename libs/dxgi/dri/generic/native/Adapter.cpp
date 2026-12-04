#include "detail/adapter.hpp"

namespace odx::dri::dxgi::native {

/** Retains the factory as long as the adapter can return its parent. */
Adapter::Adapter(IDXGIFactory1& owner, const DiscoveredAdapter& adapter)
#ifdef OPENDX_NATIVE_DRI
        : driOperations(&odx::dri::dxgi::Dispatch<IDXGIAdapter1>::get(adapter.generation)),
#else
        :
#endif
          owner(owner), description(adapter.description) {
        owner.AddRef();
    }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Releases the factory reference acquired at construction. */
Adapter::~Adapter() { owner.Release(); }

} // namespace odx::dri::dxgi::native
