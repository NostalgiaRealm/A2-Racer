
/* ==== __strcmpi @ 00427cd0 ==== 
 * signature: int __watcall __strcmpi(char * _Str1, char * _Str2)
 * body: 00427cd0-00427d5b
 * note: Library Function - Single Match  __strcmpi  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strcmpi
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __watcall __strcmpi(char *_Str1,char *_Str2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  uint uVar6;
  uint uVar7;
  byte *in_stack_00000004;
  byte *in_stack_00000008;
  int iVar5;
  
  if (DAT_0043f8f8 == 0) {
    bVar3 = 0xff;
    do {
      do {
        cVar4 = '\0';
        if (bVar3 == 0) goto LAB_00427d1e;
        bVar3 = *in_stack_00000008;
        in_stack_00000008 = in_stack_00000008 + 1;
        bVar2 = *in_stack_00000004;
        in_stack_00000004 = in_stack_00000004 + 1;
      } while (bVar2 == bVar3);
      bVar1 = bVar3 + 0xbf + (-((byte)(bVar3 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar2 = bVar2 + 0xbf;
      bVar3 = bVar2 + (-(bVar2 < 0x1a) & 0x20U) + 0x41;
    } while (bVar3 == bVar1);
    cVar4 = (bVar3 < bVar1) * -2 + '\x01';
LAB_00427d1e:
    iVar5 = (int)cVar4;
  }
  else {
    uVar6 = 0xff;
    do {
      do {
        if ((char)uVar6 == '\0') {
          return uVar6;
        }
        bVar3 = *in_stack_00000008;
        uVar6 = CONCAT31((int3)(uVar6 >> 8),bVar3);
        in_stack_00000008 = in_stack_00000008 + 1;
        bVar2 = *in_stack_00000004;
        in_stack_00000004 = in_stack_00000004 + 1;
      } while (bVar3 == bVar2);
      uVar7 = FUN_004241c0(uVar6);
      uVar6 = FUN_004241c0(uVar7);
    } while ((byte)uVar7 == (byte)uVar6);
    uVar6 = (uint)((byte)uVar7 < (byte)uVar6);
    iVar5 = (1 - uVar6) - (uint)(uVar6 != 0);
  }
  return iVar5;
}


