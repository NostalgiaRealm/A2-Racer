
/* ==== set_help_key @ 0042dfd7 ==== 
 * signature: undefined __watcall set_help_key(undefined4 param_1)
 * body: 0042dfd7-0042e007
 */

void __watcall set_help_key(undefined8 *param_1)

{
  undefined8 *puVar1;
  byte *in_ECX;
  undefined4 extraout_EDX;
  uint in_EBX;
  
  puVar1 = get_free_help_key(param_1,param_1,in_EBX);
  if (puVar1 != (undefined8 *)0xffffffff) {
    (&DAT_0045982c)[(int)puVar1] = extraout_EDX;
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)0xffffffff,extraout_EDX,in_EBX,in_ECX);
}


