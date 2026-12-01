//Clear for Fedora,Red hat,Rocky...
#include <iostream>
#include <cstdlib>

void do_rhelclear() {
    std::system("sudo dnf clean all");
    std::system("sudo dnf autoremove -y");
    std::system("journalctl --vacuum-size=220M"); //remove logs
std::cout << "Done" << std::endl;

}