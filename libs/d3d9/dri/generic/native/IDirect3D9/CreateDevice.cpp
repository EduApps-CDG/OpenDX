#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#include "../../../../native/capabilities.hpp"
#ifndef OPENDX_WINE
#include "../../../../native/raster_device.hpp"
#endif
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif
#include <climits>
#include <dlfcn.h>
#include <iostream>
#include <opendx.h>
#include <xf86drm.h>
#include "../../../../../opendx/gpu/intel_generation.hpp"

#ifdef OPENDX_NATIVE_DRI
namespace odx::dri::d3d9 {

/** Selects the internal table without relaxing the native factory's chipset checks. */
static Generation identify(std::string_view driver, int fd) {
    // Windowed raster backends use the shared runtime table.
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

namespace {

using CreateNative = HRESULT (*)(int, D3DDEVTYPE, HWND, DWORD, D3DPRESENT_PARAMETERS*, IDirect3DDevice9**);

/** Loads a native factory and retains the module for the devices it creates. */
CreateNative loadNativeFactory(const char* library, const char* symbol, bool required = true) {
    void* module = dlopen(library, RTLD_NOW | RTLD_LOCAL);
    if (!module) {
        if (required) std::cerr << "ODX ERROR: " << dlerror() << std::endl;
        return nullptr;
    }
    auto create = reinterpret_cast<CreateNative>(dlsym(module, symbol));
    if (!create) {
        if (required) std::cerr << "ODX ERROR: " << dlerror() << std::endl;
        dlclose(module);
    }
    return create;
}

} // namespace


/** Implements the shared native IDirect3D9::CreateDevice operation. */
[[gnu::visibility("hidden")]] HRESULT WINAPI IDirect3D9::nativeCreateDevice(const odx::dri::d3d9::native::AdapterSelection& selection, UINT Adapter, D3DDEVTYPE DeviceType, HWND hFocusWindow, DWORD BehaviorFlags, D3DPRESENT_PARAMETERS *pPresentationParameters, IDirect3DDevice9 **ppReturnedDeviceInterface) {
    const auto& driver = selection.driver;
    const int fd = selection.fd;
    if (driver == "xe") {
        static const auto create = loadNativeFactory("libd3d9_xe.so", "odx_create_xe_device");
        return create ? create(fd, DeviceType, hFocusWindow, BehaviorFlags, pPresentationParameters,
                               ppReturnedDeviceInterface) : E_FAIL;
    }
    if (driver == "i915") {
        static const auto create = loadNativeFactory("libd3d9_i915.so", "odx_create_i915_device");
        return create ? create(fd, DeviceType, hFocusWindow, BehaviorFlags, pPresentationParameters,
                               ppReturnedDeviceInterface) : E_FAIL;
    }
    // Probe optional GPU queues before opening the baseline rasterizer on the same adapter.
    if (const auto* name = odx::d3d9::windowedRasterDriver(driver)) {
        CreateNative create = nullptr;
        // Each DRM command stream is specific to its kernel driver.
        if (driver == "amdgpu") {
            static const auto amdgpu = loadNativeFactory("libd3d9_amdgpu.so", "odx_create_amdgpu_device", false);
            create = amdgpu;
        } else if (driver == "nouveau") {
            static const auto nouveau = loadNativeFactory("libd3d9_nouveau.so", "odx_create_nouveau_device", false);
            create = nouveau;
        }
        const auto result = create ? create(fd, DeviceType, hFocusWindow, BehaviorFlags,
                                            pPresentationParameters, ppReturnedDeviceInterface)
                                   : D3DERR_NOTAVAILABLE;
#ifndef OPENDX_WINE
        // A missing module or an unusable native queue leaves the software path available.
        if (result == D3DERR_NOTAVAILABLE || result == E_OUTOFMEMORY) {
            return d3d9_native::createSoftwareRasterDevice(name, fd, DeviceType, hFocusWindow,
                BehaviorFlags, pPresentationParameters, ppReturnedDeviceInterface);
        }
#endif
        return result;
    }

    if (hFocusWindow != nullptr) {
        m_hFocusWindow = hFocusWindow;
        pPresentationParameters->hDeviceWindow = hFocusWindow;
        int width, height;
        gtk_window_get_default_size(GTK_WINDOW(hFocusWindow), &width, &height);
        pPresentationParameters->BackBufferWidth = width;
        pPresentationParameters->BackBufferHeight = height;
    }

    if (m_device != nullptr) {
        m_device->AddRef();
        *ppReturnedDeviceInterface = m_device;
        return S_OK;
    }

    const char* backend = nullptr;
    if (driver == "vmwgfx") {
        backend = driver.c_str();
    } else if (driver == "bochs-drm") {
        backend = "bochs";
    } else {
        std::cerr << "ODX ERROR: Driver library for " << driver << " not found." << std::endl;
        return E_FAIL;
    }

    using CreateLegacy = IDirect3DDevice9* (*)(IDirect3D9*, UINT, D3DDEVTYPE, HWND, DWORD,
                                               D3DPRESENT_PARAMETERS*);
    std::string library = std::string("libd3d9_") + backend + ".so";
    std::string symbol = std::string("odx_create_") + backend + "_device";
    void* module = dlopen(library.c_str(), RTLD_NOW | RTLD_LOCAL);
    if (!module) {
        std::cerr << "ODX ERROR: " << dlerror() << std::endl;
        return E_FAIL;
    }
    auto create = reinterpret_cast<CreateLegacy>(dlsym(module, symbol.c_str()));
    if (!create) {
        std::cerr << "ODX ERROR: " << dlerror() << std::endl;
        dlclose(module);
        return E_FAIL;
    }

    m_device = create(this, Adapter, DeviceType, hFocusWindow, BehaviorFlags, pPresentationParameters);
    if (!m_device) {
        return E_FAIL;
    }
    m_device->AddRef();
    *ppReturnedDeviceInterface = m_device;
    return S_OK;
}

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
    const odx::dri::d3d9::native::AdapterSelection selection{fd, std::move(driver),
#ifdef OPENDX_NATIVE_DRI
        generation
#else
        {}
#endif
    };

    const auto result = ODX_DRI_CALL(odx::dri::d3d9::Dispatch<IDirect3D9>::get(generation), CreateDevice, selection, Adapter, DeviceType, hFocusWindow, BehaviorFlags, pPresentationParameters, ppReturnedDeviceInterface);
    // Publish the selected adapter and DRI table only after successful creation.
    if (SUCCEEDED(result) && *ppReturnedDeviceInterface) {
        auto& device = **ppReturnedDeviceInterface;
        // Legacy factories can reuse the original device and its adapter identity.
        if (!device.deviceType) {
            device.adapterOrdinal = Adapter;
            device.deviceType = DeviceType;
        }
#ifdef OPENDX_NATIVE_DRI
        D3D9DeviceBackend::setDriGeneration(device, generation);
#endif
    }
    return result;
}
