
# ft_printf

## Descripción

**ft_printf** es una reimplementación personalizada de la función estándar `printf` de C dentro del currículo de **42**. Su objetivo es formatear y escribir cadenas de caracteres en la salida estándar gestionando un número variable de argumentos (`va_list`), devolviendo el número total de caracteres impresos y respetando las reglas de estilo de la **Norminette** (máximo 25 líneas por función, máximo 4 parámetros, etc.).

Esta implementación soporta los siguientes especificadores de formato obligatorios:
* `%c`: Imprime un único carácter.
* `%s`: Imprime una cadena de caracteres (como se define por convención en C).
* `%d`: Imprime un número decimal (base 10).
* `%i`: Imprime un entero en base 10.
* `%u`: Imprime un número decimal (base 10) sin signo.
* `%x`: Imprime un número hexadecimal (base 16) en minúsculas.
* `%X`: Imprime un número hexadecimal (base 16) en mayúsculas.
* `%%`: Imprime el símbolo del porcentaje literal (`%`).


## Instrucciones

### Compilation

Para compilar la librería, utiliza el **Makefile** incluido en el repositorio. Dispones de las siguientes reglas:

```bash
make		# Compila todos los archivos de la librería (genera libftprintf.a)
make clean	# Elimina los archivos objeto (.o) generados durante la compilación
make fclean	# Elimina los archivos objeto y la librería compilada (libftprintf.a)
make re		# Realiza un 'fclean' seguido de un 'make' (recompilación completa)
```

## Funciones

### Función principal y formato (`ft_printf.c`)

| Función | Descripción |
| :--- | :--- |
| `ft_printf` | Recorre la cadena de formato, gestiona los argumentos variables (`va_list`), maneja `%%` escapados y devuelve el total de caracteres impresos. |
| `ft_handle_format` | Función auxiliar estática que diferencia entre un `%` escapado y un especificador real para mantener `ft_printf` dentro del límite de 25 líneas de la Norminette. |
| `ft_formats` | Función auxiliar estática dentro de `ft_printf.c` que distribuye cada especificador (`c`, `s`, `d`, `i`, `u`, `x`, `X`) extrayendo el argumento con `va_arg` y llamando a la función correspondiente. |

### Funciones de salida y conversión

| Función | Descripción |
| :--- | :--- |
| `ft_putchar` | Escribe un único carácter en la salida estándar y devuelve `1`. |
| `ft_putstr` | Escribe una cadena de caracteres en la salida estándar y devuelve su longitud. |
| `ft_putnbr_len` | Imprime números enteros con signo (`%d` e `%i`) y devuelve el número de caracteres escritos. |
| `ft_unsig_deci` | Imprime números decimales sin signo (`%u`) de tipo `unsigned int` y devuelve la cantidad de dígitos impresos. |
| `ft_unsig_hexa` | Convierte e imprime de forma recursiva un `unsigned int` en base hexadecimal (`%x` o `%X`) según la cadena de base recibida. |

## Recursos

Durante el desarrollo de este proyecto se han utilizado diversas herramientas de consulta y documentación para comprender el comportamiento exacto de cada función y la gestión de argumentos variables:

- **Manuales de C (`man`):** Consulta indispensable en la terminal para revisar el comportamiento de `printf`, el manejo de argumentos variables y las llamadas al sistema (por ejemplo, `man 3 printf`, `man 3 stdarg`, `man 2 write`).
- **Compañeros de 42:** Debate y puesta en común con otros estudiantes del campus para contrastar enfoques, pruebas y estructura del código.
- **Inteligencia Artificial (IA):** Utilizada como herramienta de apoyo y consulta para depurar errores de compilación y enlace, ajustar la lógica del bucle y estructurar la documentación del proyecto.
