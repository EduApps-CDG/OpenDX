// Native operations shared with idirect3ddevice9.cpp.

    const ULONG remaining = __atomic_sub_fetch(&references, 1, __ATOMIC_ACQ_REL);
    if (!remaining) {
        delete this;
    }
    return remaining;
