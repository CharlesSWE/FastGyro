#include <utilities.h>

// trapz sumsum
int32_t trapz(int32_t *S,int32_t *f0,int32_t *f1,uint32_t *t0, uint32_t *t1)
{
    int32_t sum = *S + (*f0 + *f1)*(*t1-*t0)/2;
    return sum;
}

v3 trapz_v3(v3 *S, v3 *f0, v3 *f1,uint32_t *t0,uint32_t *t1)
{
    v3 result;
    result.a = trapz(&S->a,&f0->a,&f1->a,t0,t1);
    result.b = trapz(&S->b,&f0->b,&f1->b,t0,t1);
    result.c = trapz(&S->c,&f0->c,&f1->c,t0,t1);
    return result;
}


gyro_data requete(network_address *address)
{
    gyro_data data;
    // in progress
    data.W = {0,0,0};
    data.t = 0;
    return data;
}