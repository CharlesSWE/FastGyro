#include <utilities.h>

// n : new

class sensor
{
private:
    network_address IP;
    v3 W; // current angular speed
    v3 A; // current angular position
    uint32_t t; // current time
public:
    sensor(network_address IPn);
    sensor(network_address IPn,v3 An);
    sensor(network_address IPn,v3 An,v3 Wn);
    sensor(network_address IPn,v3 An,v3 Wn,uint32_t tn);
    
    void update(); // update sensor data
    ~sensor();
};



