
/* ==== _strstr @ 0041dd50 ==== 
 * signature: char * __watcall _strstr(char * _Str, char * _SubStr)
 * body: 0041dd50-0041ddcf
 * note: Library Function - Single Match  _strstr  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strstr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __watcall _strstr(char *_Str,char *_SubStr)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  uint *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *in_stack_00000004;
  byte *in_stack_00000008;
  
  bVar3 = *in_stack_00000008;
  if (bVar3 == 0) {
    return (char *)in_stack_00000004;
  }
  if (in_stack_00000008[1] == 0) {
    puVar5 = FUN_0041eff6((uint *)(uint)bVar3);
    return (char *)puVar5;
  }
  do {
    bVar4 = *in_stack_00000004;
    do {
      while (in_stack_00000004 = in_stack_00000004 + 1, bVar4 != bVar3) {
        if (bVar4 == 0) {
          return (char *)0x0;
        }
        bVar4 = *in_stack_00000004;
      }
      bVar4 = *in_stack_00000004;
      pbVar7 = in_stack_00000004 + 1;
      pbVar6 = in_stack_00000008;
    } while (bVar4 != in_stack_00000008[1]);
    do {
      if (pbVar6[2] == 0) {
LAB_0041ddc3:
        return (char *)(in_stack_00000004 + -1);
      }
      if (*pbVar7 != pbVar6[2]) break;
      pbVar1 = pbVar6 + 3;
      if (*pbVar1 == 0) goto LAB_0041ddc3;
      pbVar2 = pbVar7 + 1;
      pbVar6 = pbVar6 + 2;
      pbVar7 = pbVar7 + 2;
    } while (*pbVar1 == *pbVar2);
  } while( true );
}


