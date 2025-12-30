FROM --platform=linux/amd64 ubuntu:22.04

# Install build tools
RUN apt-get update && apt-get install -y \
    gcc \
    gcc-multilib \
    && rm -rf /var/lib/apt/lists/*

WORKDIR /app

# Copy source file
COPY overflow.c .

CMD ["/bin/bash"]

