// Native operations shared with idirect3d9.cpp.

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
