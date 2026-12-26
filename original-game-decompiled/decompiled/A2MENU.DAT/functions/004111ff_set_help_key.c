
/* ==== set_help_key @ 004111ff ==== 
 * signature: undefined __watcall set_help_key(undefined4 param_1, undefined4 param_2)
 * body: 004111ff-004111ff
 */

void __watcall set_help_key(undefined8 *param_1,undefined4 param_2)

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


