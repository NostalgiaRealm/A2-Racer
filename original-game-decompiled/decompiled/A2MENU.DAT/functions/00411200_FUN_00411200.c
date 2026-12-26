
/* ==== FUN_00411200 @ 00411200 ==== 
 * signature: undefined __watcall FUN_00411200(undefined4 param_1)
 * body: 00411200-0041122f
 */

void __watcall FUN_00411200(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined4 extraout_EDX;
  undefined4 in_EBX;
  
  puVar1 = get_free_help_key(param_1,param_1,in_EBX);
  if (puVar1 != (undefined8 *)0xffffffff) {
    (&DAT_00435e58)[(int)puVar1] = extraout_EDX;
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)0xffffffff);
}


