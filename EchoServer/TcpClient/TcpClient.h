#ifndef TCP_CLIENT_H
#define TCP_CLIENT_H

#include <boost/asio.hpp>
#include <iostream>

using namespace boost;
using namespace boost::asio;
using namespace boost::asio::ip;

class TcpClient{
public:
    TcpClient(io_service &io_service) : socket(io_service) {}
    void ConnectTcpClient(const std::string &ip, unsigned short port_num);

    std::string getData(){
        streambuf buf;
        read_until(socket, buf, "\n");
        std::string data = buffer_cast<const char*>(buf.data());
        return data;
    }

    void sendData(const std::string &message){
        write(socket, buffer(message + "\n"));
    }
private:
    tcp::socket socket;
};

#endif