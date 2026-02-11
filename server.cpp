#include <iostream>
#include <winsock2.h>

int main()
{
    WSADATA wsaData;
    int wsaResult;
    WORD wVersionRequested = MAKEWORD(2, 2);

    wsaResult = WSAStartup(wVersionRequested, &wsaData);

    if (wsaResult != 0)
    {
        std::cerr << "| WSAStarup failed: "
                  << wsaResult
                  << "\n";
        return 1;
    }
    else
    {
        std::cout << "\n\n WSA initialized.\n Status: "
                  << wsaData.szSystemStatus
                  << "\n";
    }



    SOCKET tcpSocket = socket(AF_INET, SOCK_STREAM, IPPROTO_TCP);
    if (tcpSocket == INVALID_SOCKET)
    {
        std::cerr << "Socket Creation Failed" << WSAGetLastError() << "\n";
        WSACleanup();
        return 1;
    }

    

    sockaddr_in service;
    service.sin_family = AF_INET;
    service.sin_addr.s_addr = INADDR_ANY;
    service.sin_port = htons(8080);

   

    if (bind(tcpSocket, reinterpret_cast<sockaddr*>(&service), sizeof(service)) == SOCKET_ERROR)
    {
        std::cerr << "Binding Failed" << WSAGetLastError() << "\n";
        closesocket(tcpSocket);
        WSACleanup();
        return 1;
    }
    
    std:: cout << " Server Successfully bound to port 8080 \n\n\n";
 
    closesocket(tcpSocket);
    WSACleanup();
    return 0;
}