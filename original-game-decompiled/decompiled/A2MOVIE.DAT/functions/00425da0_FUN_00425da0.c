
/* ==== FUN_00425da0 @ 00425da0 ==== 
 * signature: int * __watcall FUN_00425da0(int param_1, int param_2)
 * body: 00425da0-00425e37
 */

int * __watcall FUN_00425da0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  code *pcVar4;
  uint uVar5;
  int *piVar6;
  byte bVar7;
  int in_stack_00000004;
  int in_stack_00000008;
  
  bVar7 = 0;
  uVar5 = in_stack_00000008 * in_stack_00000004;
  pcVar4 = HeapAlloc_exref;
  if (uVar5 < 0xffffffe1) {
    if (uVar5 == 0) {
      uVar5 = 0x10;
    }
    else {
      uVar5 = uVar5 + 0xf & 0xfffffff0;
    }
  }
  do {
    piVar3 = (int *)0x0;
    if (uVar5 < 0xffffffe1) {
      if (DAT_0043d3ac < uVar5) {
LAB_00425e00:
        if (piVar3 != (int *)0x0) {
          return piVar3;
        }
      }
      else {
        piVar3 = FUN_004231a0(uVar5 >> 4);
        if (piVar3 != (int *)0x0) {
          piVar6 = piVar3;
          for (uVar2 = uVar5 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *piVar6 = 0;
            piVar6 = piVar6 + (uint)bVar7 * -2 + 1;
          }
          for (uVar2 = uVar5 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)piVar6 = 0;
            piVar6 = (int *)((int)piVar6 + (uint)bVar7 * -2 + 1);
          }
          goto LAB_00425e00;
        }
      }
      piVar3 = (int *)(*pcVar4)(DAT_00440a64,8,uVar5);
    }
    if ((piVar3 != (int *)0x0) || (DAT_0043f928 == 0)) {
      return piVar3;
    }
    iVar1 = FUN_00423ea0(DAT_0043f928);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  } while( true );
}


