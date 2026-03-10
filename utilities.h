#include <v3.h>
#include <gyro_data.h>
#include <network_address.h>

int32_t trapz(int32_t *S,int32_t *f0,int32_t *f1,uint32_t *t0, uint32_t *t1);
v3 trapz_v3(v3 *S, v3 *f0, v3 *f1,uint32_t *t0,uint32_t *t1);
gyro_data requete(network_address *address);