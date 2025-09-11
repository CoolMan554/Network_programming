#include "TcpClient.h"

using namespace boost;
using namespace boost::asio;
using namespace boost::asio::ip;

void TcpClient::ConnectTcpClient(const std::string &ip, unsigned short port_num){
    socket.connect(tcp::endpoint(address::from_string(ip.c_str()), port_num));
}