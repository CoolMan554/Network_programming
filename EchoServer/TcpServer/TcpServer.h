#ifndef TCP_SERVER_H
#define TCP_SERVER_H

#include <iostream>
#include <boost/asio.hpp>

using namespace boost;
using namespace boost::asio;
using namespace boost::asio::ip;

class TcpServer{
public:
    TcpServer(io_service &io_service, unsigned short port_num)
        : acceptor(io_service, tcp::endpoint(tcp::v4(), port_num)), socket(io_service) {}

    ~TcpServer(){

    }

    void ConnectTcpServer();
    std::string getData();
    void writeData(const std::string &message);


    unsigned short getPort() const{
        return this->port_num;
    }

private:
    tcp::acceptor acceptor;
    tcp::socket socket;
    unsigned short port_num;
    std::string ip;
};




#endif