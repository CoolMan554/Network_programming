#include "TcpClient.h"

int main(){

    try
    {           
        io_service io_service;
        TcpClient tcpClient(io_service);
        tcpClient.ConnectTcpClient("127.0.0.1", 9999);

        std::cout << "Enter your name: ";

        std::string u_name, reply, response;
        std::getline(std::cin, reply);
        tcpClient.sendData(reply);

        while(true){
            response = tcpClient.getData();

            response.pop_back();

            if(response == "exit"){
                std::cout << "Connection terminated" << std::endl;
                break;
            }

            std::cout << "Server: " << response << std::endl;

            std::cout << u_name << ": ";
            std::getline(std::cin, reply);
            tcpClient.sendData(reply);

            if(reply == "exit")
                break;
        }

    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    return 0;
}