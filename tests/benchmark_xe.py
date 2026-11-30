#!/usr/bin/env python3
"""Measure OpenDX and optionally Wine (DXVK) on the same Wayland compositor."""

import argparse
import os
from pathlib import Path
import re
import shutil
from statistics import median
import subprocess
import time

RESOLUTIONS = ("640x480", "1280x720")
MEASUREMENT = re.compile(
    r"^(\d+x\d+) interval=(\d+) frames=(\d+) seconds=([\d.]+) fps=([\d.]+)$",
    re.MULTILINE,
)


def measure(options, variant, size, label, trace=False):
    """Runs one warmup and measurement sequence, retaining its stdout and CPU usage."""
    environment = os.environ.copy()
    environment.update(
        GDK_BACKEND="wayland",
        GDK_SCALE="1",
        OPENDX_SAMPLE_BENCHMARK="1",
        OPENDX_SAMPLE_SIZE=size,
        OPENDX_XE_STATS="1",
        WINEDEBUG="-all",
        vblank_mode="0",
    )
    environment.pop("DISPLAY", None)
    environment.pop("OPENDX_SAMPLE_SCENE", None)
    environment.pop("OPENDX_SAMPLE_GPU_DRAIN", None)
    if variant == "dxvk":
        environment.pop("LD_LIBRARY_PATH", None)
        environment["WINEPREFIX"] = str(options.wine_prefix)
        command = [options.wine, str(options.wine_sample)]
        environment["OPENDX_SAMPLE_GPU_DRAIN"] = "1"
        dxvk_log_dir = options.logs / label
        dxvk_log_dir.mkdir()
        environment.pop("DXVK_CONFIG", None)
        environment.pop("DXVK_CONFIG_FILE", None)
        environment.update(
            WINEDLLOVERRIDES="d3d9=n;winemenubuilder.exe=d",
            DXVK_LOG_LEVEL="info",
            DXVK_LOG_PATH=str(dxvk_log_dir),
            DXVK_HUD="0",
        )
    else:
        executable = getattr(options, variant)
        environment["LD_LIBRARY_PATH"] = str(executable.parent.parent / "lib")
        command = [str(executable)]
    if trace:
        trace_path = options.logs / f"{label}.strace"
        command = ["strace", "-f", "-T", "-yy", "-e", "trace=ioctl,poll,ppoll,close",
                   "-o", str(trace_path), *command]

    log = options.logs / f"{label}.log"
    with log.open("w") as output:
        subprocess.run(
            ["/usr/bin/time", "-f", "real=%e user=%U sys=%S cpu=%P", *command],
            stdout=output, stderr=subprocess.STDOUT, env=environment, timeout=45, check=True,
        )
    contents = log.read_text()
    readings = MEASUREMENT.findall(contents)
    if [(row[0], int(row[1])) for row in readings] != [(size, i) for i in range(1, 11)]:
        raise RuntimeError(f"Expected ten intervals at {size}. See {log}")
    if variant in ("baseline", "optimized"):
        presentation = re.search(r"\bpublished=(\d+)", contents)
        if not presentation or int(presentation[1]) < len(readings):
            raise RuntimeError(f"OpenDX did not publish enough window images. See {log}")
        fences = re.search(r"submitted=(\d+) completed=(\d+)", contents)
        if not fences or fences[1] != fences[2] or int(fences[2]) < sum(int(row[2]) for row in readings):
            raise RuntimeError(f"OpenDX GPU fence totals do not match. See {log}")
    if variant == "dxvk":
        completed = re.search(r"D3D event: completed=(\d+)", contents)
        if not completed or int(completed[1]) < sum(int(row[2]) for row in readings):
            raise RuntimeError(f"Direct3D event did not verify GPU completion. See {log}")
        dxvk_log = dxvk_log_dir / f"{options.wine_sample.stem}_d3d9.log"
        details = dxvk_log.read_text()
        if "DXVK: " not in details or "VK_PRESENT_MODE_IMMEDIATE_KHR" not in details:
            raise RuntimeError(f"DXVK did not confirm immediate presentation. See {dxvk_log}")
    fps = [float(row[4]) for row in readings]
    cpu = int(re.search(r"cpu=(\d+)%", contents)[1])
    print(f"{label}: {median(fps):.1f} FPS, {cpu}% CPU", flush=True)
    time.sleep(1)
    return fps, cpu


def main():
    """Rotates the selected runtimes and reports medians over thirty measurements each."""
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--baseline", type=Path, help="optional baseline OpenDX sample")
    parser.add_argument("--optimized", type=Path, required=True, help="optimized OpenDX sample")
    parser.add_argument("--wine", default="wine", help="Wine executable")
    parser.add_argument("--wine-prefix", type=Path, help="prepared Wine prefix")
    parser.add_argument("--wine-sample", type=Path, help="MinGW sample.exe")
    parser.add_argument("--dxvk-dll", type=Path, help="optional DXVK x64/d3d9.dll")
    parser.add_argument("--logs", type=Path, required=True, help="new output directory")
    parser.add_argument("--trace", action="store_true", help="run separate DRM traces afterward")
    options = parser.parse_args()
    if not os.environ.get("WAYLAND_DISPLAY"):
        parser.error("WAYLAND_DISPLAY must point to an active compositor")
    wine_inputs = (options.wine_prefix, options.wine_sample, options.dxvk_dll)
    if any(wine_inputs) and not all(wine_inputs):
        parser.error("Wine (DXVK) needs --wine-prefix, --wine-sample and --dxvk-dll together")
    for field in ("baseline", "optimized", "wine_prefix", "wine_sample", "dxvk_dll", "logs"):
        if path := getattr(options, field):
            setattr(options, field, path.resolve())
    options.logs.mkdir(parents=True)
    versions = ["optimized"]
    if options.baseline:
        versions.insert(0, "baseline")
    if options.dxvk_dll:
        versions.insert(0, "dxvk")
        application = options.logs / "application"
        application.mkdir()
        options.wine_sample = Path(shutil.copy2(options.wine_sample, application))
        shutil.copy2(options.dxvk_dll, application / "d3d9.dll")
    samples = {(size, version): ([], []) for size in RESOLUTIONS for version in versions}

    for run in range(3):
        offset = run % len(versions)
        order = versions[offset:] + versions[:offset]
        for size in RESOLUTIONS:
            for version in order:
                fps, cpu = measure(options, version, size, f"{run + 1}-{size}-{version}")
                rates, usages = samples[size, version]
                rates.extend(fps)
                usages.append(cpu)

    lines = ["resolution,version,median_fps,median_cpu_percent"]
    for (size, version), (fps, cpu) in samples.items():
        lines.append(f"{size},{version},{median(fps):.3f},{median(cpu):.1f}")
    summary = "\n".join(lines) + "\n"
    (options.logs / "summary.csv").write_text(summary)
    print(summary, end="", flush=True)
    if options.trace:
        for size in RESOLUTIONS:
            for version in versions:
                measure(options, version, size, f"trace-{size}-{version}", trace=True)


if __name__ == "__main__":
    main()
