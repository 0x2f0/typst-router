#include "typr.h"
#include <stdio.h>

int main(int arg_len, char *argv[]) {
  print_help();
  return 0;
}

void print_help() {
  printf("Usage: typr [OPTIONS] <VALUE>\n"
         "[OPTIONS]:\n"
         "-h, --help               Prints this message.\n"
         "-d, --dir <VALUE>        Specify the starting directory.\n"
         "-dh, --depth <VALUE>     Specify the depth upto which the files are "
         "searched.\n"
         "-r, --recursive          Recursively search for files to compile.\n"
         "-cf, --compiler_flags    Provide flags to the typst compiler.");
}
