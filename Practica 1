INCLUDE Irvine32.inc            

.data
aviso BYTE "Presiona una tecla para avanzar. ", 0   ; Cadenas a utilizarse
textoInicial BYTE "ABCD", 0                         
reemplazo BYTE "XY", 0                               

.code
main PROC
  ; Manipulacion de color de consola y texto
  mov eax, blue + (red*16)  ; texto azul sobre fondo rojo 
  call setTextColor    ; Aplica el color almacenado en EAX a todo el texto siguiente
  call Clrscr    ; Limpia la pantalla

  mov edx, OFFSET aviso         
  call WriteString    ; Imprime el aviso en la posición actual del cursor
  call readChar     ; Pausa hasta que se pulse una tecla (el carácter queda en AL, sin eco)

  mov dl, 64      ; columna del cursor 
  mov dh, 2        ; fila del cursor 
  call Gotoxy         ; Mueve el cursor

  mov edx, OFFSET textoInicial  
  call WriteString              
  call readChar     ; pausa hasta que se pulse una tecla

  ;modificar el texto xy dentro de abcd 
 
  main ENDP
END main                       
