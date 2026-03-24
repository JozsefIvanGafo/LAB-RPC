#include <stdio.h>
#include <time.h>
//Version no distribuida de obtener tiempo
int ObtenerTiempo (int *hora, int *minuto, int *segundos, int *dia, int *mes, int *año){

    time_t rawtime;
    struct tm *info;
    time( &rawtime );
    info = localtime( &rawtime );
    
    if (NULL == hora || NULL == minuto || NULL == segundos || NULL == dia || NULL == mes || NULL == año) {
        return(-1);
    }

    if (NULL == info) {
        return(-1);
    }

    *hora = info->tm_hour;
    *minuto = info->tm_min;
    *segundos = info->tm_sec;

    *dia = info->tm_mday;
    *mes = info->tm_mon + 1;
    *año = info->tm_year + 1900;


    return(1);
    


}


int main ()
{
    int hora, minuto, segundos, dia, mes, año;
    int ret;
    ret = ObtenerTiempo(&hora, &minuto, &segundos, &dia, &mes, &año);
    printf("Return: %d\n", ret);
    printf("Hour: %d\n", hora);
    printf("Minutes: %d\n", minuto);
    printf("Seconds: %d\n", segundos);
    printf("Day: %d\n", dia);
    printf("Month: %d\n", mes);
    printf("Year: %d\n", año);


    return(0);
}
