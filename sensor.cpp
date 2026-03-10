#include <sensor.h>


// constructors
sensor::sensor(network_address IPn)
{
    this->IP = IPn;
    this->W = {0,0,0};
    this->A = {0,0,0};
    this->t = 0;
}

sensor::sensor(network_address IPn, v3 An)
{
    this->IP = IPn;
    this->W = {0,0,0};
    this->A = An;
    this->t = 0;
}

sensor::sensor(network_address IPn,v3 An,v3 Wn)
{
    this->IP = IPn;
    this->W = Wn;
    this->A = An;
    this->t = 0;
}

sensor::sensor(network_address IPn,v3 An,v3 Wn,uint32_t tn)
{
    this->IP = IPn;
    this->W = Wn;
    this->A = An;
    this->t = tn;
}

// methods

void sensor::update()
{
    gyro_data data = requete(&IP);
    // no filter atm
    this->A = trapz_v3(&A,&W,&data.W,&t,&data.t);
    this->W = data.W;
    this->t = data.t;
}