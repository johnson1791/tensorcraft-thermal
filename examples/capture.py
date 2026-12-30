"""Read one Gray8 frame with the separately installed TensorCraft SDK."""
from tensorcraft import Camera

with Camera(source="usb") as camera:
    frame = camera.read()
    print(frame.frame_id, frame.gray8.shape, frame.gray8.dtype)
