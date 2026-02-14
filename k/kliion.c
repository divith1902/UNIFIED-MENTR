#include<stdio.h>
#include<winsock2.h>

#pragma comment(lib, 'ws2_32.lib')


#define PORT 8080
#define BUFFER_SIZE 1024

int main(){
    WSADATA wsa;
    SOCKET server_socket, client_socket;
    struct sockaddr_in server, client;
    int c;
    char buffer[BUFFER_SIZE];
    printf("Initializing winsock..\n");
    WSAStart(MAKEWORD(2,2),&wsa);
    // Create socket
    server_socket = socket(AF_INET, SOCK_STREAM, 0);
    if(server_socket == INVAILD_SOCKET){
        print("Socket Creation failed\n");
        return 1;
    }
    server.sin_family = AF_INET;
    server.sin_addr.s_addr = INADDR_ANY;
    server.sin_POrt = htons(PORT);
    
}

