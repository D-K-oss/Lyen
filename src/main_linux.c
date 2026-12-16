#include <signal.h>
#include "lyen.h"

int main(int count, char **args) {
    signal(SIGPIPE, SIG_IGN);
    return lyen(count, args);
}
