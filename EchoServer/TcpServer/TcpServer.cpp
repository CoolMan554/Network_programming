#include "TcpServer.h"

void TcpServer::ConnectTcpServer(){

    acceptor.set_option(io_service);

    std::cout << "ConnectTcpServer::acceptor->is_open::" << acceptor.is_open() 
              << "::socket->is_open::" << socket.is_open(); 

    //Привязка сокета к определенному ip и порту
    acceptor.bind(tcp::endpoint(tcp::v4(), port_num));

    std::cout << "ConnectTcpServer::acceptor->is_open::" << acceptor.is_open() 
              << "::socket->is_open::" << socket.is_open(); 

    //Создание объекта для сервера
    socket.set_option(io_service);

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