#pragma once

#include <errno.h>
#include <stdbool.h>
#include <string.h>

/* The board routes data through the six underglow LEDs before the switch LEDs. */
enum { UNDERGLOW_PIXELS = 6, STRIP_PIXELS = 27 };

static inline int key_rgb_frame(struct led_rgb *out, const struct led_rgb *in,
                                size_t count, bool keys_enabled) {
    if (count != STRIP_PIXELS) {
        return -EINVAL;
    }
    /* The hidden LEDs still occupy chain slots; do not shift the switch pixels. */
    memset(out, 0, UNDERGLOW_PIXELS * sizeof(*out));
    size_t key_bytes = (STRIP_PIXELS - UNDERGLOW_PIXELS) * sizeof(*out);
    if (keys_enabled) {
        memcpy(out + UNDERGLOW_PIXELS, in + UNDERGLOW_PIXELS, key_bytes);
    } else {
        memset(out + UNDERGLOW_PIXELS, 0, key_bytes);
    }
    return 0;
}
