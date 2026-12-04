// Native operations shared with idirect3ddevice9.cpp.

    return owner == std::this_thread::get_id() ?
        (backend ? backend->cooperativeLevel() : D3D_OK) : D3DERR_INVALIDCALL;
