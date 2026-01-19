#include <sys/socket.h>
#include <netinet/ip.h>

void obtain_socket() {
  int fd = socket(AF_INET, SOCK_STREAM, 0);

  int val = 1;
  // set option REUSEADDR to val on the sockets API level
  // TODO: understand what REUSEADDR=1 actually does: https://stackoverflow.com/a/3233022
  // if it’s not set to 1, a server program cannot bind to the same IP:port it was using after a restart.
  setsockopt(fd, SOL_SOCKET, SO_REUSEADDR, &val, sizeof(val));


  // create a sockaddr_in (IPv4) address
  struct sockaddr_in addr = {};
  addr.sin_family = AF_INET;
  addr.sin_port = htons(1234); // port - has to be in network byte order!
  addr.sin_addr.s_addr = 0; // wildcard IP 0.0.0.0
  int rv = bind(fd, 
}
