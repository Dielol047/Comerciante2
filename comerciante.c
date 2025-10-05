#include <stdio.h>



int main (int argc, char *argv[]) {
    char nombre;
    int id, cantidad_stock=0, precio_unitario=0, unidades_vendidas, reabastecer=0, opcion;
    while (opcion != 6)
    {
    printf("Que desea hacer?: ");
    printf("\n1. Registrar producto\n2. Vender unidades\n3. Reabastecer producto\n4. Consultar informacion del producto\n5. Mostrar ganancias\n6. Salir\n");
    scanf("%d",&opcion);
    switch (opcion)
    {
    case 1:
         

        printf("Ingrese el ID del producto: \n");
        scanf("%d",&id);

        printf("Ingrese la cantidad en stock: \n");
        scanf("%d",&cantidad_stock);

        printf("Ingrese el precio unitario: \n");
        scanf("%d",&precio_unitario);

        printf("Ingrese el nombre del producto: \n");
        scanf(" %c",&nombre);
        break;
    case 2:
        printf("Ingrese cuantas unidades desea vender: ");
        scanf("%d",&unidades_vendidas);
        if(unidades_vendidas > cantidad_stock){
            printf("No hay suficiente stock para realizar la venta\n");
        }else{
            cantidad_stock -= unidades_vendidas;
            printf("Venta realizada con exito\n");
        }
    
        break;
    case 3:
        printf("Ingrese cuantas unidades desea reabastecer: ");
        scanf("%d",&reabastecer);
        cantidad_stock += reabastecer;
        printf("Reabastecimiento realizado con exito\n");
        break;
    case 4:
        printf("Nombre del producto: %s\n",nombre);
        printf("ID del producto: %d\n",id);
        printf("Cantidad en stock: %d\n",cantidad_stock);
        printf("Precio unitario: %d\n",precio_unitario);
        break;

    case 5:
        printf("Ganancias obtenidas: %d\n",unidades_vendidas * precio_unitario);
        break;
    case 6:
        printf("Salio\n");
        break;
    default:
        break;
    }
    }
    
   
   

    return 0;
}