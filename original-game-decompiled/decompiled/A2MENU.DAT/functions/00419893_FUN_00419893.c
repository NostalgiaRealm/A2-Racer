
/* ==== FUN_00419893 @ 00419893 ==== 
 * signature: undefined __watcall FUN_00419893(undefined4 param_1, uint param_2)
 * body: 00419893-004198a5;004198a9-004198f5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_00419893(int param_1,uint param_2)

{
  int iVar1;
  byte *in_EBX;
  DWORD in_stack_00000028;
  SIZE_T in_stack_0000002c;
  SIZE_T in_stack_00000030;
  
  if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    debugmsg(param_1,param_2,in_EBX);
  }
  xvga_init_drive_info((longlong *)0x1a,param_2,(uint)in_EBX);
  GlobalMemoryStatus((LPMEMORYSTATUS)&stack0x00000024);
  _DAT_00442758 = in_stack_0000002c;
  DAT_0044275c = in_stack_00000030;
  DAT_00442760 = in_stack_00000028;
  iVar1 = (int)in_stack_0000002c >> 0x1f;
                    /* WARNING: Subroutine does not return */
  debugmsg((int)((in_stack_0000002c + iVar1 * -0x400) - (uint)(iVar1 << 9 < 0)) >> 10,iVar1 * 0x400,
           in_EBX);
}


