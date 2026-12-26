
/* ==== set_togglebutton_togglestate @ 0041b18c ==== 
 * signature: undefined __watcall set_togglebutton_togglestate(void)
 * body: 0041b18c-0041b1b1
 */

void __watcall set_togglebutton_togglestate(void)

{
  byte *in_EAX;
  byte *pbVar1;
  int *piVar2;
  byte *pbVar3;
  int in_EDX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  if (-1 < (int)in_EAX) {
    pbVar3 = in_EAX;
    in_EAX = (byte *)get_numberofcontrols_inform();
    if ((int)pbVar3 <= (int)in_EAX) {
      pbVar1 = (byte *)get_control_type((undefined8 *)pbVar3,extraout_EDX,pbVar3);
      if (pbVar1 != (byte *)0x2) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(pbVar1);
      }
      piVar2 = (int *)get_control_pointer_2((undefined8 *)pbVar3,extraout_EDX_00,pbVar3);
      pbVar3 = (byte *)(*(int *)(DAT_00438490 + *piVar2 * 0xc) / 2);
      if ((int)pbVar3 < in_EDX) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(pbVar3);
      }
      *(int *)((int)piVar2 + 0xd) = in_EDX;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(in_EAX);
}


