#include "../detail/adapter.hpp"

#ifdef OPENDX_NATIVE_DRI
namespace odx::dri::dxgi::native {

/** Reports that the adapter's interface-support query is unsupported. */
HRESULT WINAPI Adapter::CheckInterfaceSupport(REFIID iid, std::int64_t* version) {
        return driOperations->CheckInterfaceSupport(*this, iid, version);
    }

} // namespace odx::dri::dxgi::native
#endif
