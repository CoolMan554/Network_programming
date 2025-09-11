#include "TcpServer.h"
#include <iostream>

using namespace boost;
using namespace boost::asio;
using namespace boost::asio::ip;

void TcpServer::ConnectTcpServer(){
    std::cout << "ConnectTcpServer::acceptor->is_open::" << acceptor.is_open() 
              << "::socket->is_open::" << socket.is_open(); 

    //Установить соединение
    acceptor.accept(socket);

    std::cout << "ConnectTcpServer::acceptor->is_open::" << acceptor.is_open() 
              << "::socket->is_open::" << socket.is_open(); 
}

std::string TcpServer::getData(){
    std::string data;

    if(socket.is_open() && acceptor.is_open()){
        streambuf buf;
        read_until(socket, buf, "\n");
        data = buffer_cast<const char*>(buf.data());
    }
    
    return data;
}

void TcpServer::writeData(const std::string &message){
    write(socket, 
        buffer(message + "\n"));
}