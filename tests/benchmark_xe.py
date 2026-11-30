#!/usr/bin/env python3
"""Compare independent OpenDX and Wine D3D9 sample builds on the same X11 desktop."""

import argparse
import os
from pathlib import Path
import re
from statistics import median
import subprocess
import time

RESOLUTIONS = ("640x480", "1280x720")
VERSIONS = ("baseline", "optimized", "wine")
MEASUREMENT = re.compile(
    r"^(\d+x\d+) interval=(\d+) frames=(\d+) seconds=([\d.]+) fps=([\d.]+)$",
    re.MULTILINE,
)


def measure(options, variant, size, label, trace=False):
    """Runs one warmup and measurement sequence, retaining its stdout and CPU usage."""
    environment = os.environ.copy()
    environment.update(
        GDK_BACKEND="x11",
        GDK_SCALE="1",
        OPENDX_SAMPLE_BENCHMARK="1",
        OPENDX_SAMPLE_SIZE=size,
        OPENDX_XE_STATS="1",
        WINEDEBUG="-all",
        WINEDLLOVERRIDES="d3d9=b;winemenubuilder.exe=d",
        vblank_mode="0",
    )
    environment.pop("WAYLAND_DISPLAY", None)
    environment.pop("OPENDX_SAMPLE_SCENE", None)
    environment.pop("OPENDX_SAMPLE_GPU_DRAIN", None)
    if variant == "wine":
        environment.pop("LD_LIBRARY_PATH", None)
        environment["WINEPREFIX"] = str(options.wine_prefix)
        command = [options.wine, str(options.wine_sample)]
        if trace:
            environment["OPENDX_SAMPLE_GPU_DRAIN"] = "1"
    else:
        executable = getattr(options, variant)
        environment["LD_LIBRARY_PATH"] = str(executable.parent.parent / "lib")
        command = [str(executable)]
    if trace:
        trace_path = options.logs / f"{label}.strace"
        command = ["strace", "-f", "-T", "-yy", "-e", "trace=ioctl,poll,ppoll",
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
    if variant == "optimized":
        presentation = re.search(r"\bpublished=(\d+)", contents)
        if not presentation or int(presentation[1]) < len(readings):
            raise RuntimeError(f"OpenDX did not publish enough window images. See {log}")
    fps = [float(row[4]) for row in readings]
    cpu = int(re.search(r"cpu=(\d+)%", contents)[1])
    print(f"{label}: {median(fps):.1f} FPS, {cpu}% CPU", flush=True)
    time.sleep(1)
    return fps, cpu


def main():
    """Alternates the three versions and prints medians over the thirty samples."""
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--baseline", type=Path, required=True, help="baseline OpenDX sample")
    parser.add_argument("--optimized", type=Path, required=True, help="optimized OpenDX sample")
    parser.add_argument("--wine", default="wine", help="Wine executable")
    parser.add_argument("--wine-prefix", type=Path, required=True, help="prepared Wine prefix")
    parser.add_argument("--wine-sample", type=Path, required=True, help="MinGW sample.exe")
    parser.add_argument("--logs", type=Path, required=True, help="new output directory")
    parser.add_argument("--trace", action="store_true", help="run separate DRM traces afterward")
    options = parser.parse_args()
    for field in ("baseline", "optimized", "wine_prefix", "wine_sample", "logs"):
        setattr(options, field, getattr(options, field).resolve())
    options.logs.mkdir(parents=True)
    samples = {(size, version): ([], []) for size in RESOLUTIONS for version in VERSIONS}

    for run in range(3):
        order = VERSIONS[run:] + VERSIONS[:run]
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
            for version in VERSIONS:
                measure(options, version, size, f"trace-{size}-{version}", trace=True)


if __name__ == "__main__":
    main()
