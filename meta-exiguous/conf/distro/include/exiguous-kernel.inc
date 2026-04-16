# Create and deploy the vmlinux artifact which gets included into the FIT image
KERNEL_CLASSES += "kernel-fit-extra-artifacts"

# Configure the image.bbclass to depend on the FIT image instead of only
# the kernel to ensure the FIT image is built and deployed with the image
KERNEL_DEPLOY_DEPEND = "${PREFERRED_PROVIDER_virtual/kernel}-fitimage:do_deploy"

KERNEL_IMAGETYPE ?= "Image.lz4"

MACHINE_ESSENTIAL_EXTRA_RDEPENDS_KERNEL = "${PREFERRED_PROVIDER_virtual/kernel}-fitimage"

# Do not install the kernel image package
RRECOMMENDS:${KERNEL_PACKAGE_NAME}-base = ""
