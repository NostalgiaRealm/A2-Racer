
/* ==== init_bedien @ 00401c5e ==== 
 * signature: undefined __watcall init_bedien(undefined4 param_1, undefined4 param_2)
 * body: 00401c5e-00401c88
 */

void __watcall init_bedien(undefined8 *param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined4 extraout_EDX;
  byte *in_EBX;
  
  puVar1 = get_attached_joysticks(param_1,param_2,in_EBX);
  DAT_00437234 = (uint)(0 < (int)puVar1);
                    /* WARNING: Subroutine does not return */
  debugmsg(DAT_00437234,extraout_EDX,in_EBX);
}


