
/* ==== __exit_with_msg_ @ 00420fdf ==== 
 * signature: undefined __watcall __exit_with_msg_(void)
 * body: 00420fdf-00421015
 */

void __watcall __exit_with_msg_(void)

{
  char cVar1;
  char *in_EAX;
  char *pcVar2;
  undefined4 in_EDX;
  undefined4 extraout_EDX;
  DWORD nNumberOfBytesToWrite;
  DWORD local_14;
  
  nNumberOfBytesToWrite = 0;
  pcVar2 = in_EAX;
  while (cVar1 = *pcVar2, pcVar2 = pcVar2 + 1, cVar1 != '\0') {
    nNumberOfBytesToWrite = nNumberOfBytesToWrite + 1;
  }
  WriteFile(*(HANDLE *)(DAT_00442974 + 8),in_EAX,nNumberOfBytesToWrite,&local_14,(LPOVERLAPPED)0x0);
  __exit_(in_EDX,extraout_EDX);
  return;
}


