
/* ==== _strrchr @ 0041e680 ==== 
 * signature: char * __watcall _strrchr(char * _Str, int _Ch)
 * body: 0041e680-0041e6a6
 * note: Library Function - Single Match  _strrchr  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strrchr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __watcall _strrchr(char *_Str,int _Ch)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *in_stack_00000004;
  char in_stack_00000008;
  char *pcVar4;
  
  iVar2 = -1;
  do {
    pcVar4 = in_stack_00000004;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = in_stack_00000004 + 1;
    cVar1 = *in_stack_00000004;
    in_stack_00000004 = pcVar4;
  } while (cVar1 != '\0');
  iVar2 = -(iVar2 + 1);
  pcVar4 = pcVar4 + -1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while (in_stack_00000008 != cVar1);
  pcVar3 = pcVar3 + 1;
  if (*pcVar3 != in_stack_00000008) {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}


