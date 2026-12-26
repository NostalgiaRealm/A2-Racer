
/* ==== set_smacker_key @ 0041a431 ==== 
 * signature: undefined __watcall set_smacker_key(undefined4 param_1, undefined4 param_2)
 * body: 0041a431-0041a46d;0041a473-0041a484
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041a46e-0041a472
 */

void __watcall set_smacker_key(byte *param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined4 extraout_EDX;
  
  if ((param_1 != (byte *)0x0) && (param_1 < (byte *)0x3)) {
    puVar1 = get_free_smacker_key((undefined8 *)param_1,param_2,param_1);
    if (puVar1 != (undefined8 *)0xffffffff) {
      (&DAT_004427e0)[(int)puVar1 * 2] = extraout_EDX;
      *(byte **)(&DAT_004427e4 + (int)puVar1 * 8) = param_1;
      return;
    }
    param_1 = (byte *)0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1);
}


