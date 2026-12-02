#include <config.hpp>
#include <opendx.h>
#include <d3d9.h>
#include <iostream>
#include <string>
#include <climits>
#include <xf86drm.h>
#include <dlfcn.h>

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
    // The new native backends use the same factory contract as Intel.
    if (driver == "amdgpu") {
        static const auto create = loadNativeFactory("libd3d9_amdgpu.so", "odx_create_amdgpu_device");
        return create ? create(fd, DeviceType, hFocusWindow, BehaviorFlags, pPresentationParameters,
                               ppReturnedDeviceInterface) : D3DERR_NOTAVAILABLE;
    }
    // Nouveau and the proprietary driver have different DRM interfaces.
    if (driver == "nouveau") {
        static const auto create = loadNativeFactory("libd3d9_nouveau.so", "odx_create_nouveau_device");
        return create ? create(fd, DeviceType, hFocusWindow, BehaviorFlags, pPresentationParameters,
                               ppReturnedDeviceInterface) : D3DERR_NOTAVAILABLE;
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

/** Handles Direct3D interface queries. */
export HRESULT WINAPI IDirect3D9::QueryInterface(REFIID riid, void ** ppvObj) {
    if (!ppvObj) return E_POINTER;
    
    return 0;
}

/** Increments the Direct3D object reference count. */
export ULONG WINAPI IDirect3D9::AddRef() {
    return __atomic_add_fetch(&m_cRef, 1, __ATOMIC_RELAXED);
}

/** Drops one reference and destroys the Direct3D object at zero. */
export ULONG WINAPI IDirect3D9::Release() {
    const ULONG remaining = __atomic_sub_fetch(&m_cRef, 1, __ATOMIC_ACQ_REL);
    if (!remaining) {
        delete this;
    }
    return remaining;
}
