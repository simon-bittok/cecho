#include <stdbool.h>
#include <stdio.h>
#include <string.h>

#define VERSION "0.1.0"

void print_version(void);

void print_help(const char *prog_name);

int main(int argc, char *argv[]) {
  bool new_line = true;
  int start_index = 1;

  if (argc > 1) {

    if (strcmp(argv[1], "--help") == 0) {
      print_help(argv[0]);
      return 0;
    }

    if (strcmp(argv[1], "--version") == 0) {
      print_version();
      return 0;
    }

    if (strcmp(argv[1], "-n") == 0) {
      new_line = false;
      start_index = 2;
    }
  }

  for (int i = start_index; i < argc; i++) {
    printf("%s", argv[i]);
    if (i < argc - 1) {
      printf(" ");
    }
  }

  // Prints a new line unless `-n` flag is set
  if (new_line)
    printf("\n");

  return 0;
}

void print_version(void) {
  printf("cecho %s\n", VERSION);
  printf("A simple implementation of the echo command in C");
}

void print_help(const char *prog_name) {
  printf("USAGE: %s [OPTION]... [STRING]...\n", prog_name);
  printf("Echo the STRING(s) to standard output.\n\n");
  printf("  -n             do not output the trailing newline\n");
  printf("  --help         display this help and exit\n");
  printf("  --version      output version information and exit\n");
}
