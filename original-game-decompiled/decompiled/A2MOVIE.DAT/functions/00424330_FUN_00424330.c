
/* ==== FUN_00424330 @ 00424330 ==== 
 * signature: undefined __watcall FUN_00424330(int param_1, int param_2)
 * body: 00424330-00424398
 */

void __watcall FUN_00424330(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *in_stack_00000004;
  int in_stack_00000008;
  
  bVar1 = (byte)(in_stack_00000008 >> 0x1f);
  uVar2 = FUN_00425e40(1 << (0x1f - ((((byte)in_stack_00000008 ^ bVar1) - bVar1 & 0x1f ^ bVar1) -
                                    bVar1) & 0x1f),in_stack_00000008 >> 0x1f,in_stack_00000004);
  iVar3 = ((int)(in_stack_00000008 + (in_stack_00000008 >> 0x1f & 0x1fU)) >> 5) + -1;
  if (-1 < iVar3) {
    puVar4 = in_stack_00000004 + iVar3;
    do {
      if (uVar2 == 0) {
        return;
      }
      uVar2 = FUN_00425e40(uVar2,*puVar4,in_stack_00000004);
      iVar3 = iVar3 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar3);
  }
  return;
}


