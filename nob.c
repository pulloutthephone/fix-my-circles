#define NOB_IMPLEMENTATION
#include "nob.h"

#define SRC_DIR   "src/"
#define BUILD_DIR "build/"
int
main (int argc, char **argv)
{
  NOB_GO_REBUILD_URSELF (argc, argv);

  if (!nob_mkdir_if_not_exists (BUILD_DIR))
    return 1;

  Nob_Cmd cmd = { 0 };

  nob_cmd_append (&cmd, "gcc", SRC_DIR "solve.c", SRC_DIR "tests.c");
  nob_cmd_append (&cmd, "-o", BUILD_DIR "solve");
  nob_cmd_append (&cmd, "-Wall", "-Wextra", "-lcriterion", "-lm");

  if (!nob_cmd_run_sync (cmd))
    return 1;
  
  return 0;
}
