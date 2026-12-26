
/* ==== blt_char @ 0042b564 ==== 
 * signature: undefined8 __watcall blt_char(undefined8 * __return_storage_ptr__, int param_1, uint param_2, int param_3, int param_4, int param_5)
 * body: 0042b564-0042b673
 */

undefined8 * __watcall
blt_char(undefined8 *__return_storage_ptr__,int param_1,uint param_2,int param_3,int param_4,
        int param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int in_stack_0000000c;
  undefined8 *local_10;
  
  if (in_stack_0000000c == 0) {
    local_10 = (undefined8 *)0x0;
    puVar1 = (undefined8 *)param_4;
  }
  else {
    local_10 = (undefined8 *)0x0;
    if (DAT_00480d58 == 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)0x0,param_1,param_2,(byte *)param_3);
    }
    puVar1 = (undefined8 *)(param_2 + param_4);
    if ((int)puVar1 < (int)DAT_00480d5c) {
      return puVar1;
    }
    if (DAT_00480d64 < (int)param_2) {
      return puVar1;
    }
    puVar1 = (undefined8 *)(param_3 + param_5);
    if ((int)puVar1 < DAT_00480d60) {
      return puVar1;
    }
    if (DAT_00480d68 < param_3) {
      return puVar1;
    }
    if (param_3 < DAT_00480d60) {
      puVar1 = (undefined8 *)(param_4 * (DAT_00480d60 - param_3));
      param_5 = param_5 - (DAT_00480d60 - param_3);
      param_1 = param_1 + (int)puVar1;
      param_3 = DAT_00480d60;
      if (param_5 < 1) {
        return puVar1;
      }
    }
    puVar1 = (undefined8 *)(param_3 + param_5);
    if ((DAT_00480d68 < (int)puVar1) && (param_5 = DAT_00480d68 - param_3, param_5 < 1)) {
      return puVar1;
    }
    if ((int)param_2 < (int)DAT_00480d5c) {
      local_10 = (undefined8 *)(DAT_00480d5c - param_2);
      param_4 = param_4 - (int)local_10;
      param_1 = param_1 + (int)local_10;
      param_2 = DAT_00480d5c;
      if (param_4 < 1) {
        return local_10;
      }
    }
    puVar1 = (undefined8 *)param_4;
    if (DAT_00480d64 < (int)(param_2 + param_4)) {
      puVar1 = (undefined8 *)(DAT_00480d64 - param_2);
      local_10 = (undefined8 *)(param_4 - (int)puVar1);
      if ((int)puVar1 < 1) {
        return puVar1;
      }
    }
  }
  uVar2 = FUN_004311cc(param_3,param_1,(int)puVar1,param_5,(int)local_10,DAT_004592e4);
  return (undefined8 *)uVar2;
}


