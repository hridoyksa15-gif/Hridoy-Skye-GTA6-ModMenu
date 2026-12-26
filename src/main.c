
#include <fcntl.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>

typedef struct notify_request {
    char useless1[45];
    char message[3075];
} notify_request_t;

int sceKernelSendNotificationRequest(
    int, notify_request_t *, size_t, int
);

int main(void)
{
    notify_request_t req;
    memset(&req, 0, sizeof(req));

    int fd = open("/data/hridoy_skye_test.log",
                  O_WRONLY | O_CREAT | O_TRUNC, 0777);

    if (fd >= 0) {
        write(fd, "MAIN_STARTED\n", 13);
        close(fd);
    }

    snprintf(req.message, sizeof(req.message),
             "%s", "Hridoy Skye Test ELF Running!");

    int result = sceKernelSendNotificationRequest(
        0, &req, sizeof(req), 0
    );

    char log[64];
    snprintf(log, sizeof(log), "NOTIFICATION_RESULT=%d\n", result);

    fd = open("/data/hridoy_skye_test.log",
              O_WRONLY | O_CREAT | O_APPEND, 0777);

    if (fd >= 0) {
        write(fd, log, strlen(log));
        close(fd);
    }

    return result;
}
