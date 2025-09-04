#ifndef TCP_SERVER_H
#define TCP_SERVER_H

#include <boost/asio.hpp>

using namespace boost;
using namespace boost::asio;
using namespace boost::asio::ip;

class TcpServer{
public:
    TcpServer(const std::string ip, const unsigned short port_num) : 
        ip{ip}, port_num{port_num}{}

    ~TcpServer(){

    }

    void ConnectTcpServer();
    std::string getData();
    void writeData(const std::string &message);


    unsigned short getPort() const{
        return this->port_num;
    }

private:
    boost::asio::io_service io_service;
    tcp::acceptor acceptor;
    tcp::socket socket;
    unsigned short port_num;
    std::string ip;
};




#endif TCP_SERVER_H