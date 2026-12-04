#include "../detail/adapter.hpp"

#ifdef OPENDX_NATIVE_DRI
namespace odx::dri::dxgi::native {

/** Reports that enumeration of physical outputs is unsupported. */
HRESULT WINAPI Adapter::EnumOutputs(UINT index, IDXGIOutput** output) {
        return driOperations->EnumOutputs(*this, index, output);
    }

} // namespace odx::dri::dxgi::native
#endif
