/**
 * @author carlos
 */
#include "utils/types/FilenameBuilder.h"
#include "../shared.h"
#include <assert.h>
#include <stdlib.h>
#include <unistd.h>

int
main(int argc, char *argv[])
{
  FilenameBuilder *b;
  FilenameParts parts;

  b = filenameBuilder_new();
  b = filenameBuilder_destroy(b);
  assert(b == NULL);

  b = filenameBuilder_from_filename("/tmp/dir1/main.c");
  parts = filenameBuilder_drain(&b);
  assert(b == NULL);

  b = filenameBuilder_from_filename("/tmp/dir1/main.c");
  parts = filenameBuilder_drain(&b);
  assert(assert_cstrs(parts.extension, "c"));
  assert(assert_cstrs(parts.filename, "main"));
  assert(assert_cstrs(parts.path, "/tmp/dir1"));
  assert(parts.pathType == PATH_ABSOLUTE);

  b = filenameBuilder_from_filename("./tmp/dir1/main.c");
  parts = filenameBuilder_drain(&b);
  assert(assert_cstrs(parts.extension, "c"));
  assert(assert_cstrs(parts.filename, "main"));
  assert(assert_cstrs(parts.path, "./tmp/dir1"));
  assert(parts.pathType == PATH_RELATIVE);

  b = filenameBuilder_from_filename("main.c");
  parts = filenameBuilder_drain(&b);
  assert(assert_cstrs(parts.extension, "c"));
  assert(assert_cstrs(parts.filename, "main"));
  assert(parts.path == NULL);
  assert(parts.pathType == PATH_FILENAME);

  b = filenameBuilder_from_filename("main");
  parts = filenameBuilder_drain(&b);
  assert(parts.extension == NULL);
  assert(assert_cstrs(parts.filename, "main"));
  assert(parts.path == NULL);
  assert(parts.pathType == PATH_FILENAME);

  b = filenameBuilder_from_filename("");
  parts = filenameBuilder_drain(&b);
  assert(parts.extension == NULL);
  assert(assert_cstrs(parts.filename, ""));
  assert(parts.path == NULL);
  assert(parts.pathType == PATH_INVALID);

  b = filenameBuilder_from_filename("main.c");
  filenameBuilder_set_path_to_current_directory(b);
  parts = filenameBuilder_drain(&b);
  assert(assert_cstrs(parts.extension, "c"));
  assert(assert_cstrs(parts.filename, "main"));
  assert(assert_cstrs(parts.path, "."));
  // TODO: fix
  // assert(parts.pathType == PATH_RELATIVE);

  // TODO: filenameBuilder_set_path();
  // TODO: filenameBuilder_set_basename();
  // TODO: filenameBuilder_set_extension();
  // TODO: filenameBuilder_remove_extension();
  // TODO: filenameBuilder_build();
  // TODO: filenameBuilder_from_parts();
  // TODO: filenameBuilder for Windows systems

  return EXIT_SUCCESS;
}
