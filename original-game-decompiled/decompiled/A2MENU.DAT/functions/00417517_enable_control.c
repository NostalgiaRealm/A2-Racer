
/* ==== enable_control @ 00417517 ==== 
 * signature: undefined __watcall enable_control(void)
 * body: 00417517-0041759d
 */

void __watcall enable_control(void)

{
  int in_EAX;
  
  if (((*(int *)(DAT_004423ec + in_EAX * 0x1c + 0x18) != 0) && (-1 < in_EAX)) &&
     (in_EAX <= DAT_004423e8)) {
    if (DAT_004423ec == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)0x0);
    }
    EnableWindow(*(HWND *)(DAT_004423ec + in_EAX * 0x1c + 0x18),1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(DAT_004423ec);
}


