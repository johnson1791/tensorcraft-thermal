#include <stdio.h>
#include "tc_nexus.h"

int main(void) {
    tc_handle_t camera = NULL;
    tc_frame_set_t frame;
    if (tc_enumerate() != 1) {
        fprintf(stderr, "Connect one USB camera.\n");
        return 1;
    }
    tc_status_t status = tc_open(0, &camera);
    if (status == TC_OK) {
        status = tc_start_stream(camera, TC_FMT_GRAY8);
        if (status == TC_OK) {
            status = tc_get_frame_set(camera, &frame, 2000);
            if (status == TC_OK)
                printf("Frame %u, %zu Gray8 bytes\n",
                       (unsigned)frame.metadata.frame_id, frame.gray8_bytes);
            tc_status_t stop = tc_stop_stream(camera);
            if (status == TC_OK) status = stop;
        }
        tc_close(camera);
    }
    if (status != TC_OK) fprintf(stderr, "%s\n", tc_strerror(status));
    return status != TC_OK;
}
