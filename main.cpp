#include <iostream>
#include <langinfo.h>
#include <cstdlib>
#include <string>
#include <vector>
#include <sys/wait.h>
#include <unistd.h>
#include <vector>

int main(){
    std::cout << "Lpurgreman version 0.1" << std::endl;
    std::system("df -h /");
    std::string doit;
    std::cout << "现在开始清理？[Y/n]";
    std::cin >> doit;
    if (doit == "N" || doit == "n") {
    std::cout << "退出";
    }
    if (doit == "Y" || doit == "y") {
    std::cout << "开始清理\n";
    std::system("sudo apt clean");
    std::system("sudo apt autoclean  > /dev/null 2>&1");
    std::system("sudo dpkg -l | grep '^rc' | awk '{print $2}' | xargs -r sudo apt purge -y");
    std::cout << "Done\n";
std::string logp;
std::cout << "清理系统日志吗？[Y/n]";
    std::cin >> logp;
if (logp == "Y" || logp == "y") {
        std::system("sudo truncate -s 0 /var/log/syslog");
        std::system("sudo find /var/log -type f \\( -name '*.gz' -o -name '*.1' \\) -delete");//此处需要注意符号
        std::system("sudo journalctl --vacuum-size=100M");
}
if (logp == "N" || logp == "n") {
        std::cout << ("不清理系统日志。仅清理软件包缓存已完成\n");

}

std::cout << "已经完成清理！" << std::endl;
}
    return 0;
}
