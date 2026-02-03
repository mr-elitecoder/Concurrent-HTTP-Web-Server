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
        std::cout << " WSA initialized.\n Status: "
                  << wsaData.szSystemStatus
                  << "\n";
        WSACleanup();
    }
    return 0;
}