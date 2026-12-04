#include "../detail/adapter.hpp"

#ifdef OPENDX_NATIVE_DRI
namespace odx::dri::dxgi::native {

/** Reports that storing an adapter's private interface is unsupported. */
HRESULT WINAPI Adapter::SetPrivateDataInterface(REFIID key, const IUnknown* value) {
        return driOperations->SetPrivateDataInterface(*this, key, value);
    }

} // namespace odx::dri::dxgi::native
#endif
