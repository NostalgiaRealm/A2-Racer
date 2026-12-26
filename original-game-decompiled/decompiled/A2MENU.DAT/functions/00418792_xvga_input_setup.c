
/* ==== xvga_input_setup @ 00418792 ==== 
 * signature: undefined __watcall xvga_input_setup(void)
 * body: 00418792-00418827
 */

void __watcall xvga_input_setup(void)

{
  byte *in_EAX;
  byte *pbVar1;
  undefined8 uVar2;
  
  if (DAT_004425c4 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  if (((uint)in_EAX & 2) != 0) {
    uVar2 = (**(code **)(*DAT_004425bc + 0x40))(DAT_004425bc,DAT_00438154,0);
    if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
      pbVar1 = (byte *)dd_error_string((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),in_EAX);
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar1);
    }
  }
  if (((uint)in_EAX & 1) != 0) {
    uVar2 = (**(code **)(*DAT_004425c0 + 0x40))(DAT_004425c0,DAT_00438154,0);
    if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
      pbVar1 = (byte *)dd_error_string((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),in_EAX);
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar1);
    }
  }
  return;
}


