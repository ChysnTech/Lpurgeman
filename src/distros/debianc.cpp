//Clear for Debian,Ubuntu,Linux Mint...
#include <iostream>
#include <cstdlib>

void do_debclear() {
    std::system("sudo apt clean");
        std::system("sudo apt autoclean -y");
    std::system("sudo apt autoremove -y");
    std::system("journalctl --vacuum-size=220M"); //remove logs
std::cout << "Done" << std::endl;

}