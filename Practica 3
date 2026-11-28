INCLUDE Irvine32.inc            
GetLogicalDrives PROTO STDCALL  ; Prototipo de la función de la API de Windows que devuelve las unidades presentes

.data
    ; mensajes a utilizar
    titulo   BYTE "UNIDADES DISPONIBLES:", 0                                  
    aviso    BYTE "CONECTE O RETIRE LA USB Y PRESIONE UNA TECLA PARA ACTUALIZAR...", 0   
    salida   BYTE "PRESIONE ESC PARA TERMINAR.", 0                            
    msgError BYTE "ERROR AL LEER LAS UNIDADES DISPONIBLES.", 0                
    unidad   BYTE "A:\", 0                                                    
    mascara  DWORD ?                                                         

.code
main PROC
Actualizar:
    call Clrscr             ; Limpia la pantalla en cada actualización
    mov edx, OFFSET titulo
    call WriteString               ; Imprime el encabezado
    call Crlf
    call Crlf                       

    INVOKE GetLogicalDrives    ; Devuelve en EAX una máscara de bits de unidades activas
    cmp eax, 0
    je ErrorLectura    ; Si devuelve 0 la llamada falló y se salta al manejo de error

    mov mascara, eax          ; Guarda la máscara para poder desplazarla sin perder EAX
    mov unidad, 'A'         ; Reinicia la letra a A

Revisar:
    test mascara, 1          ; Comprueba si el bit 0 está activo
    jz Siguiente       ; Si está en cero, la unidad no existe y se omite
    mov edx, OFFSET unidad
    call WriteString                
    call Crlf

Siguiente:
    shr mascara, 1         ; Desplaza 1 bit a la derecha para evaluar la siguiente unidad
    inc unidad                      ; Pasa a la siguiente letra 
    cmp unidad, 'Z'
    jbe Revisar        ; Repite mientras la letra no pase de Z

Esperar:
    call Crlf
    mov edx, OFFSET aviso
    call WriteString                
    call Crlf
    mov edx, OFFSET salida
    call WriteString                
    call Crlf

    call ReadChar          ; Espera una tecla 
    cmp al, 27                     ; 27 = tecla ESC
    je Salir              ; ESC termina el programa
    jmp Actualizar          ; Cualquier otra tecla vuelve a leer las unidades

ErrorLectura:
    mov edx, OFFSET msgError
    call WriteString     ; Informa del fallo
    call Crlf

Salir:
    exit                            
main ENDP
END main                            
