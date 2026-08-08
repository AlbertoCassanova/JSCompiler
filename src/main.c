#include <string.h>
#include <stdio.h>

static void usage(const char *argv0)
{
    fprintf(stderr,
        "Compiled Javascript compiler (cjsc)\n"
        "usage: %s [options] <file.jsx>\n"
        "\n"
        "options:\n"
        "  -o <name>     output base name (default: input file without .jsx)\n"
        "  --ir-only     stop after writing the .ir intermediate code\n"
        "  --asm-only    stop after writing the .s assembly code\n"
        "  --obj-only    stop after writing the .cjo object files\n"
        "  --no-io       do not link the io runtime library\n"
        "  --lib-dir <d> directory that contains the io library (default: lib)\n"
        "  -h, --help    show this help\n"
        "\n"
        "pipeline: .jsx -> AST -> .ir (intermediate code) -> .s (assembly)\n"
        "          -> .cjo (object files, built-in assembler)\n"
        "          -> ELF executable for Linux (built-in linker)\n"
        "The assembler and linker are part of cjsc itself.\n",
        argv0);
}

int main(int argc, char **argv)
{
    int         i;
    for (i = 1; i < argc; i++) 
    {
        if (strcmp(argv[i], "-h") == 0 || strcmp(argv[i], "--help") == 0) {
            usage(argv[0]);
            return 0;
        }
    }
    return 0;
}