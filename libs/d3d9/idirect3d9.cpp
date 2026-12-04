#include "../opendx/gpu/dri.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "dri/dispatch.hpp"
#include "device_backend.hpp"
#include "../opendx/gpu/intel_generation.hpp"
#endif
#include <config.hpp>
#include <opendx.h>
#include <d3d9.h>
#include <iostream>
#include <string>
#include <climits>
#include <xf86drm.h>
#include <dlfcn.h>

#ifdef OPENDX_NATIVE_DRI
namespace odx::dri::d3d9 {

/** Selects the internal table without relaxing the native factory's chipset checks. */
static Generation identify(std::string_view driver, int fd) {
    // The existing AMD and Nouveau factories accept only Navi 23 and TU106.
    if (driver == "amdgpu") return {"amdgpu", "RDNA2"};
    if (driver == "nouveau") return {"nouveau", "Turing"};
    // Legacy backends reuse the common runtime methods.
    if (driver != "xe" && driver != "i915") return {};
    drmDevicePtr device = nullptr;
    unsigned ip = 0;
    // The PCI identity suffices for the generations supported by these D3D9 backends.
    if (drmGetDevice2(fd, 0, &device) == 0) {
        // Only PCI devices have an Intel device ID to translate.
        if (device->bustype == DRM_BUS_PCI && device->deviceinfo.pci->vendor_id == 0x8086) {
            ip = gpu::intelGraphicsIp(device->deviceinfo.pci->device_id);
        }
        drmFreeDevice(&device);
    }
    return intelGeneration(driver == "xe" ? "xe" : "i915", ip);
}

} // namespace odx::dri::d3d9
#endif

/** Initializes the Direct3D object. DRM is opened by OpenDX and selected at device creation. */
export IDirect3D9::IDirect3D9(UINT) : IUnknown{}, m_cRef(1), m_device(nullptr), m_hFocusWindow(nullptr) {
}

/** Releases the legacy backend's cached device without affecting the caller's reference. */
IDirect3D9::~IDirect3D9() {
    if (m_device) {
        m_device->Release();
    }
}

namespace {

using CreateNative = HRESULT (*)(int, D3DDEVTYPE, HWND, DWORD, D3DPRESENT_PARAMETERS*, IDirect3DDevice9**);

/** Loads a native factory and retains the module for the devices it creates. */
CreateNative loadNativeFactory(const char* library, const char* symbol) {
    void* module = dlopen(library, RTLD_NOW | RTLD_LOCAL);
    if (!module) {
        std::cerr << "ODX ERROR: " << dlerror() << std::endl;
        return nullptr;
    }
    auto create = reinterpret_cast<CreateNative>(dlsym(module, symbol));
    if (!create) {
        std::cerr << "ODX ERROR: " << dlerror() << std::endl;
        dlclose(module);
    }
    return create;
}

} // namespace

/** Dispatches device creation to the backend for the selected DRM adapter. */
export HRESULT WINAPI IDirect3D9::CreateDevice(
    UINT                  Adapter,
    D3DDEVTYPE            DeviceType,
    HWND                  hFocusWindow,
    DWORD                 BehaviorFlags,
    D3DPRESENT_PARAMETERS *pPresentationParameters,
    IDirect3DDevice9      **ppReturnedDeviceInterface
) {
    if (!pPresentationParameters || !ppReturnedDeviceInterface) {
        return E_POINTER;
    }
    *ppReturnedDeviceInterface = nullptr;

    OpenDX* odx = OpenDX::getInstance();
    if (!odx || Adapter > INT_MAX) {
        return E_INVALIDARG;
    }

    int fd = odx->getDevice(Adapter).fd;
    drmVersionPtr version = fd >= 0 ? drmGetVersion(fd) : nullptr;
    if (!version) {
        std::cerr << "ODX ERROR: Could not query the selected DRM adapter." << std::endl;
        return E_FAIL;
    }
    std::string driver(version->name, version->name_len);
    drmFreeVersion(version);
#ifdef OPENDX_NATIVE_DRI
    const auto generation = odx::dri::d3d9::identify(driver, fd);
#endif

    const auto nativeCreateDevice = [&](auto&&...) -> HRESULT {
#include "dri/generic/native/IDirect3D9/CreateDevice.inc"
    };
    const auto result = ODX_DRI_CALL(odx::dri::d3d9::Dispatch<IDirect3D9>::get(generation), CreateDevice, Adapter, DeviceType, hFocusWindow, BehaviorFlags, pPresentationParameters, ppReturnedDeviceInterface);
#ifdef OPENDX_NATIVE_DRI
    // Cache DRI operations only after the current backend has accepted the adapter.
    if (SUCCEEDED(result) && *ppReturnedDeviceInterface) {
        D3D9DeviceBackend::setDriGeneration(**ppReturnedDeviceInterface, generation);
    }
#endif
    return result;
}

/** Handles Direct3D interface queries. */
export HRESULT WINAPI IDirect3D9::QueryInterface(REFIID riid, void ** ppvObj) {
    const auto nativeQueryInterface = [&](auto&&...) -> HRESULT {
#include "dri/generic/native/IDirect3D9/QueryInterface.inc"
    };
    return ODX_DRI_CALL(odx::dri::d3d9::Dispatch<IDirect3D9>::get(), QueryInterface, riid, ppvObj);
}

/** Increments the Direct3D object reference count. */
export ULONG WINAPI IDirect3D9::AddRef() {
    const auto nativeAddRef = [&](auto&&...) -> ULONG {
#include "dri/generic/native/IDirect3D9/AddRef.inc"
    };
    return ODX_DRI_CALL(odx::dri::d3d9::Dispatch<IDirect3D9>::get(), AddRef);
}

/** Drops one reference and destroys the Direct3D object at zero. */
export ULONG WINAPI IDirect3D9::Release() {
    const auto nativeRelease = [&](auto&&...) -> ULONG {
#include "dri/generic/native/IDirect3D9/Release.inc"
    };
    return ODX_DRI_CALL(odx::dri::d3d9::Dispatch<IDirect3D9>::get(), Release);
}
