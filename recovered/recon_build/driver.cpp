// Minimal driver for the reconstructed Paint translation units.
// Built with MinGW g++ (see tools/build_recon.py); the point is to prove that
// the recovered code compiles AND links into a running executable.
#include <cstdio>

int main()
{
    std::printf("Paint reconstruction: all translation units linked.\n");
    return 0;
}
