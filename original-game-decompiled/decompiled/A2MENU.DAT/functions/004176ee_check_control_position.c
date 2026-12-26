
/* ==== check_control_position @ 004176ee ==== 
 * signature: undefined __fastcall check_control_position(int param_1, int param_2, int param_3)
 * body: 004176ee-00417725;00417729-00417747;0041774b-0041778d;00417791-00417796
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00417726-00417728 00417748-0041774a 0041778e-00417790
 */

void __fastcall check_control_position(int param_1,int param_2,int param_3)

{
  byte *in_EAX;
  int unaff_EBX;
  
  if ((((param_2 < 0) || (unaff_EBX < 0)) || (DAT_00435b64 < param_2)) || (DAT_00435b68 < unaff_EBX)
     ) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  if ((param_1 < 1) || (param_3 < 1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  if (((param_1 <= DAT_00435b64) &&
      ((param_3 <= DAT_00435b68 &&
       (in_EAX = (byte *)(param_2 + param_1), (int)in_EAX <= DAT_00435b64)))) &&
     (in_EAX = (byte *)(param_3 + unaff_EBX), (int)in_EAX <= DAT_00435b68)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(in_EAX);
}


