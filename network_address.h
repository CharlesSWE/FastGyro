#include <stdint.h>
using namespace std;

// network address struct
struct network_address // a1.a2.a3.a4:port
{
    uint8_t a1;
    uint8_t a2;
    uint8_t a3;
    uint8_t a4;
    uint16_t port;
};