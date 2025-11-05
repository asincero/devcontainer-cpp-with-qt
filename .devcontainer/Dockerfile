FROM debian:12

RUN apt-get update && DEBIAN_FRONTEND=noninteractive apt-get install -y \
    sudo \
    build-essential \
    cmake \
    ninja-build \
    git \
    gdb \
    pkg-config \
    curl \
    ca-certificates \
    xauth \
    x11-apps \
    # Qt (Debian tends to call it qt6-*)
    qt6-base-dev \
    qt6-tools-dev qt6-tools-dev-tools \
    qml6-module-qtquick qml6-module-qtquick-controls \
    && rm -rf /var/lib/apt/lists/*

RUN useradd -m tech -s /bin/bash && \
    echo "tech ALL=(ALL) NOPASSWD:ALL" >> /etc/sudoers

USER tech
WORKDIR /workspaces/app
ENV QT_DEBUG_FIND=1
