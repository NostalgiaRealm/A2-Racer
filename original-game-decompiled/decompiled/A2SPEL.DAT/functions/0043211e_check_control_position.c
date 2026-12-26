
/* ==== check_control_position @ 0043211e ==== 
 * signature: undefined __fastcall check_control_position(int param_1, uint param_2, int param_3)
 * body: 0043211e-004321c6
 */

void __fastcall check_control_position(int param_1,uint param_2,int param_3)

{
  longlong *in_EAX;
  uint unaff_EBX;
  
  if (((((int)param_2 < 0) || ((int)unaff_EBX < 0)) || (DAT_004592e4 < (int)param_2)) ||
     (DAT_004592e8 < (int)unaff_EBX)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX,param_2,unaff_EBX,(byte *)param_1);
  }
  if ((param_1 < 1) || (param_3 < 1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX,param_2,unaff_EBX,(byte *)param_1);
  }
  if (((param_1 <= DAT_004592e4) &&
      ((param_3 <= DAT_004592e8 &&
       (in_EAX = (longlong *)(param_2 + param_1), (int)in_EAX <= DAT_004592e4)))) &&
     (in_EAX = (longlong *)(param_3 + unaff_EBX), (int)in_EAX <= DAT_004592e8)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(in_EAX,param_2 + param_1,unaff_EBX + param_3,(byte *)param_1);
}


