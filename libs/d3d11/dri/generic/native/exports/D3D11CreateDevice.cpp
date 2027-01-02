#include "../private.hpp"
#include "../exports.hpp"

namespace odx::dri::d3d11::native {

HRESULT WINAPI nativeD3D11CreateDevice(IDXGIAdapter* requested,D3D_DRIVER_TYPE driver,HMODULE software,UINT flags,
    const D3D_FEATURE_LEVEL* levels,UINT count,UINT sdk,ID3D11Device** device,D3D_FEATURE_LEVEL* level,ID3D11DeviceContext** context) {
    if (device) *device=nullptr;
    if (context) *context=nullptr;
    if (level) *level=static_cast<D3D_FEATURE_LEVEL>(0);
    if (sdk!=D3D11_SDK_VERSION || software || flags || (count && !levels) ||
        (requested?driver!=D3D_DRIVER_TYPE_UNKNOWN:driver!=D3D_DRIVER_TYPE_HARDWARE && driver!=D3D_DRIVER_TYPE_UNKNOWN)) return E_INVALIDARG;
    if (levels && !count) return E_INVALIDARG;
    if (levels && std::find(levels,levels+count,D3D_FEATURE_LEVEL_11_0)==levels+count) return E_INVALIDARG;
    auto* runtime=OpenDX::getInstance();
    if (!runtime) return E_FAIL;
    DXGI_ADAPTER_DESC desc{};
    if (requested && FAILED(requested->GetDesc(&desc))) return E_INVALIDARG;
    try {
        auto state=std::make_shared<State>();
        for (int index=0;;++index) {
            const auto fd=runtime->getDevice(index).fd;
            if (fd<0) break;
            if (requested) {
                drmDevicePtr gpu=nullptr;
                if (drmGetDevice2(fd,0,&gpu)) continue;
                const auto* pci=gpu->bustype==DRM_BUS_PCI?gpu->businfo.pci:nullptr;
                const bool match=pci && desc.AdapterLuid.HighPart==pci->domain &&
                    desc.AdapterLuid.LowPart==(uint32_t(pci->bus)<<8|uint32_t(pci->dev)<<3|pci->func);
                drmFreeDevice(&gpu); if (!match) continue;
            }
            gpu::Adapter selected{};
            if (!gpu::detectAdapter(fd,selected)) continue;
            state->fd=fcntl(fd,F_DUPFD_CLOEXEC,0);
            if (state->fd<0) return E_FAIL;
            state->adapter=selected; state->adapter.fd=state->fd; break;
        }
        if (state->fd<0) return DXGI_ERROR_UNSUPPORTED;
        auto* created=new Device(state,flags);
        if (context) created->GetImmediateContext(context);
        if (context && !*context) { created->Release(); return E_OUTOFMEMORY; }
        if (device) *device=created; else created->Release();
        if (level) *level=D3D_FEATURE_LEVEL_11_0;
        return device || context ? S_OK : S_FALSE;
    } catch (const std::bad_alloc&) { return E_OUTOFMEMORY; }
}

}
