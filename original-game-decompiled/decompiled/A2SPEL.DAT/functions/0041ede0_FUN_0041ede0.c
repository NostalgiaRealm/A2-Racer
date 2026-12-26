
/* ==== FUN_0041ede0 @ 0041ede0 ==== 
 * signature: undefined __watcall FUN_0041ede0(undefined4 param_1, uint param_2)
 * body: 0041ede0-0041ee01;0041ee05-0041ee2c;0041ee30-0041ee76
 */

void __watcall FUN_0041ede0(longlong *param_1,uint param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  byte *in_ECX;
  int extraout_EDX;
  
  if (DAT_00476578 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
  }
  if ((-1 < (int)param_1) && ((int)param_1 < DAT_00476574)) {
    puVar2 = FUN_0041e7b3(*(undefined8 **)((int)param_1 * 0x38 + 8 + DAT_00476570),
                          (int)param_1 * 0x38,(uint)param_1);
    if (puVar2 != (undefined8 *)0x0) {
      piVar1 = *(int **)(extraout_EDX + 0x34 + DAT_00476570);
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *(undefined4 *)((int)param_1 * 0x38 + 0x14 + DAT_00476570) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
}


