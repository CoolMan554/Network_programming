#include "TcpServer.h"
#include <iostream>

using namespace boost;
using namespace boost::asio;
using namespace boost::asio::ip;

int main(){

    io_service io_service;

    TcpServer tcpServer(io_service, 9999);

    tcpServer.ConnectTcpServer();

    //Reading username
    std::string u_name = tcpServer.getData();
    //Removing "\n" from the username
    u_name.pop_back();

    std::string response, reply;
    reply = "Hello " + u_name + "!";
    std::cout << "Server: " << reply << std::endl;
    tcpServer.writeData(reply);

    while(true){
        //Fetching response
        response = tcpServer.getData();

        response.pop_back();

        if(response == "exit"){
            std::cout << u_name << " left!" << std::endl;
            break;
        }

        std::cout << u_name << ": " << response << std::endl;

        std::cout << "Server" << ": ";
        std::getline(std::cin, reply);
        tcpServer.writeData(reply);

        if(reply == "exit")
            break;
    }

    return 0;
}