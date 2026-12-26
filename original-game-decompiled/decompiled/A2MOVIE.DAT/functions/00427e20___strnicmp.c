
/* ==== __strnicmp @ 00427e20 ==== 
 * signature: int __watcall __strnicmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 00427e20-00427ecc
 * note: Library Function - Single Match  __strnicmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strnicmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __watcall __strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  byte *in_stack_00000004;
  char *in_stack_00000008;
  int in_stack_0000000c;
  
  iVar5 = 0;
  if (in_stack_0000000c != 0) {
    if (DAT_0043f8f8 == 0) {
      do {
        bVar2 = *in_stack_00000004;
        cVar1 = *in_stack_00000008;
        uVar3 = CONCAT11(bVar2,cVar1);
        if (bVar2 == 0) break;
        uVar3 = CONCAT11(bVar2,cVar1);
        uVar6 = (uint)uVar3;
        if (cVar1 == '\0') break;
        in_stack_00000004 = in_stack_00000004 + 1;
        in_stack_00000008 = in_stack_00000008 + 1;
        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
          uVar6 = (uint)CONCAT11(bVar2 + 0x20,cVar1);
        }
        uVar3 = (ushort)uVar6;
        bVar2 = (byte)uVar6;
        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
          uVar3 = (ushort)CONCAT31((int3)(uVar6 >> 8),bVar2 + 0x20);
        }
        bVar2 = (byte)(uVar3 >> 8);
        bVar7 = bVar2 < (byte)uVar3;
        if (bVar2 != (byte)uVar3) goto LAB_00427e7b;
        in_stack_0000000c = in_stack_0000000c + -1;
      } while (in_stack_0000000c != 0);
      iVar5 = 0;
      bVar2 = (byte)(uVar3 >> 8);
      bVar7 = bVar2 < (byte)uVar3;
      if (bVar2 != (byte)uVar3) {
LAB_00427e7b:
        iVar5 = -1;
        if (!bVar7) {
          iVar5 = 1;
        }
      }
    }
    else {
      uVar6 = 0;
      uVar4 = 0;
      do {
        uVar4 = CONCAT31((int3)(uVar4 >> 8),*in_stack_00000004);
        uVar6 = CONCAT31((int3)(uVar6 >> 8),*in_stack_00000008);
        if ((uVar4 == 0) || (uVar6 == 0)) break;
        in_stack_00000004 = in_stack_00000004 + 1;
        in_stack_00000008 = in_stack_00000008 + 1;
        uVar6 = FUN_004241c0(uVar4);
        uVar4 = FUN_004241c0(uVar6);
        bVar7 = uVar4 < uVar6;
        if (uVar4 != uVar6) goto LAB_00427ebd;
        in_stack_0000000c = in_stack_0000000c + -1;
      } while (in_stack_0000000c != 0);
      iVar5 = 0;
      bVar7 = uVar4 < uVar6;
      if (uVar4 != uVar6) {
LAB_00427ebd:
        iVar5 = -1;
        if (!bVar7) {
          iVar5 = 1;
        }
      }
    }
  }
  return iVar5;
}


