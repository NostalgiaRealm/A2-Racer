
/* ==== blt_char @ 00415158 ==== 
 * signature: undefined8 __watcall blt_char(undefined8 * __return_storage_ptr__, int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00415158-00415267
 */

undefined8 * __watcall
blt_char(undefined8 *__return_storage_ptr__,int param_1,int param_2,int param_3,int param_4,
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
    if (DAT_0043847c == 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)0x0);
    }
    puVar1 = (undefined8 *)(param_2 + param_4);
    if ((int)puVar1 < DAT_00438480) {
      return puVar1;
    }
    if (DAT_00438488 < param_2) {
      return puVar1;
    }
    puVar1 = (undefined8 *)(param_3 + param_5);
    if ((int)puVar1 < DAT_00438484) {
      return puVar1;
    }
    if (DAT_0043848c < param_3) {
      return puVar1;
    }
    if (param_3 < DAT_00438484) {
      puVar1 = (undefined8 *)(param_4 * (DAT_00438484 - param_3));
      param_5 = param_5 - (DAT_00438484 - param_3);
      param_1 = param_1 + (int)puVar1;
      param_3 = DAT_00438484;
      if (param_5 < 1) {
        return puVar1;
      }
    }
    puVar1 = (undefined8 *)(param_3 + param_5);
    if ((DAT_0043848c < (int)puVar1) && (param_5 = DAT_0043848c - param_3, param_5 < 1)) {
      return puVar1;
    }
    if (param_2 < DAT_00438480) {
      local_10 = (undefined8 *)(DAT_00438480 - param_2);
      param_4 = param_4 - (int)local_10;
      param_1 = param_1 + (int)local_10;
      param_2 = DAT_00438480;
      if (param_4 < 1) {
        return local_10;
      }
    }
    puVar1 = (undefined8 *)param_4;
    if (DAT_00438488 < param_2 + param_4) {
      puVar1 = (undefined8 *)(DAT_00438488 - param_2);
      local_10 = (undefined8 *)(param_4 - (int)puVar1);
      if ((int)puVar1 < 1) {
        return puVar1;
      }
    }
  }
  uVar2 = c_blt_sprite_(param_3,param_1,(int)puVar1,param_5,(int)local_10,DAT_00435b64);
  return (undefined8 *)uVar2;
}


