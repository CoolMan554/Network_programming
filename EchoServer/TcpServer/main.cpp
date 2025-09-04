#include <iostream>
#include "TcpServer.h"

int main(){
    TcpServer tcpServer("", 9999);

    tcpServer.ConnectTcpServer();
    
}