#include <iostream>
#include <langinfo.h>
#include <cstdlib>
#include <string>
#include <sys/wait.h>
#include <unistd.h>
#include <vector>


void do_rhelclear();
void do_debclear();

int main(){
    std::cout << "Lpurgreman version 0.2" << std::endl;
    std::system("df -h /");
    std::cout << "选择发行版(fedora/debian)";
        std::string distro;
    std::cin >> distro;
if (distro == "fedora"){
do_rhelclear();
}
if (distro == "debian"){
do_debclear();
}
return 0;
}