
/* ==== main_init_sound @ 0040107b ==== 
 * signature: undefined __watcall main_init_sound(undefined4 param_1, undefined4 param_2)
 * body: 0040107b-004010a4;00401177-00401180;004011d3-004011dc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall main_init_sound(undefined4 param_1,undefined4 param_2)

{
  byte *in_EBX;
  
  if (DAT_00437014 == 0) {
                    /* WARNING: Subroutine does not return */
    debugmsg(0,param_2,in_EBX);
  }
  if (DAT_00437014 != 1) {
    _DAT_00438120 = 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  debugmsg(1,param_2,in_EBX);
}


