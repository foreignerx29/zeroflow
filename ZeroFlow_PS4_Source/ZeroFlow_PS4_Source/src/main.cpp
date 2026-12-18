/*
 * ZeroFlow PS4 — starter application scaffold
 *
 * This file deliberately avoids undocumented PS4 system calls.
 * Replace the placeholder menu with UI and platform adapters from
 * the specific, documented homebrew SDK you choose.
 */

#include <cstdio>
#include <cstdlib>

namespace zeroflow {

void print_header() {
    std::puts("");
    std::puts("==============================================");
    std::puts("                 ZEROFLOW");
    std::puts("          PS4 Game Library Manager");
    std::puts("==============================================");
}

void print_menu() {
    std::puts("");
    std::puts("  [1] Game Library       (not implemented)");
    std::puts("  [2] USB Browser        (not implemented)");
    std::puts("  [3] Refresh Library    (not implemented)");
    std::puts("  [4] Settings           (not implemented)");
    std::puts("  [0] Exit");
    std::puts("");
    std::printf("Select: ");
}

int run() {
    print_header();

    for (;;) {
        print_menu();

        int choice = -1;
        if (std::scanf("%d", &choice) != 1) {
            // Clear invalid input and continue.
            int ch = 0;
            while ((ch = std::getchar()) != '\\n' && ch != EOF) {}
            std::puts("Please enter a menu number.");
            continue;
        }

        switch (choice) {
            case 0:
                std::puts("Closing ZeroFlow.");
                return 0;
            case 1:
                std::puts("Game-library integration is not implemented yet.");
                break;
            case 2:
                std::puts("USB browsing is not implemented yet.");
                break;
            case 3:
                std::puts("Library refresh is not implemented yet.");
                break;
            case 4:
                std::puts("Settings are not implemented yet.");
                break;
            default:
                std::puts("Unknown option.");
                break;
        }
    }
}

} // namespace zeroflow

int main(int, char**) {
    return zeroflow::run();
}
