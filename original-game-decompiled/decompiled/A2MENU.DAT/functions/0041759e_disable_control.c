
/* ==== disable_control @ 0041759e ==== 
 * signature: undefined __watcall disable_control(void)
 * body: 0041759e-00417618
 */

void __watcall disable_control(void)

{
  int in_EAX;
  
  if (((*(int *)(DAT_004423ec + in_EAX * 0x1c + 0x18) != 0) && (-1 < in_EAX)) &&
     (in_EAX <= DAT_004423e8)) {
    if (DAT_004423ec == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)0x0);
    }
    EnableWindow(*(HWND *)(DAT_004423ec + in_EAX * 0x1c + 0x18),0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(DAT_004423ec);
}


