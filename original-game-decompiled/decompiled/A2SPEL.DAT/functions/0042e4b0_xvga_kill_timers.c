
/* ==== xvga_kill_timers @ 0042e4b0 ==== 
 * signature: longlong __watcall xvga_kill_timers(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042e4b0-0042e4f6
 */

longlong * __watcall
xvga_kill_timers(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int extraout_EDX;
  uint uVar3;
  
  if (DAT_00480eb0 != 0) {
    uVar3 = 0;
    for (iVar2 = 0; iVar2 < DAT_00480eac; iVar2 = iVar2 + 1) {
      puVar1 = (undefined4 *)(DAT_00480ea8 + uVar3);
      if ((((longlong *)*puVar1 != (longlong *)0xffffffff) && (puVar1[1] != -1)) && (puVar1[2] != 0)
         ) {
        xvga_unset_timer((longlong *)*puVar1,iVar2,uVar3);
        iVar2 = extraout_EDX;
      }
      uVar3 = uVar3 + 0xc;
    }
  }
  return (longlong *)0x0;
}


