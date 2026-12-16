#include <astra-os/text.h>
#include "lyen.h"

int astra_main(void) {
    int count;
    char **args = astra_args(&count);
    if (!args) return 3;
    int code = lyen(count, args);
    astra_args_free(args);
    return code;
}
