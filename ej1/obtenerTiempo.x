struct ot_output{
    int hora;
    int minuto;
    int segundos;
    int dia;
    int mes;
    int anno;
};

program TIEMPO{
    version TIEMPOVER{
        /*
        # rpcgen -N -M -a obtenerTiempo.x
        #Esta muy bonito en C pero en servidor no tiene sentido poner referencias
        int ObtenerTiempo (int *hora, int *minuto, int *segundos, int *dia, int *mes, int *año) =1;
        #Si hay mas añadir 1 al igual
        int ObtenerTiempo2 (int *hora, int *minuto, int *segundos, int *dia, int *mes, int *año) =2;
        */
        struct ot_output ObtenerTiempo (void) = 1;
        


    }=1;

}= 100456709;