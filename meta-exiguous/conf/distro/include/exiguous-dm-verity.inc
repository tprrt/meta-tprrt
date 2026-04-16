# dm-verity
IMAGE_CLASSES += "dm-verity-img"
IMAGE_FSTYPES += "erofs.verity"

DM_VERITY_IMAGE = "exiguous-image-minimal"
DM_VERITY_IMAGE_TYPE = "erofs"

INITRAMFS_IMAGE = "dm-verity-image-initramfs"
INITRAMFS_FSTYPES = "cpio.lz4"
INITRAMFS_IMAGE_BUNDLE = "1"
