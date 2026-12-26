
/* ==== xvga_init_timer @ 0042e2a0 ==== 
 * signature: longlong __watcall xvga_init_timer(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042e2a0-0042e333
 */

longlong * __watcall
xvga_init_timer(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *extraout_ECX;
  undefined4 extraout_EDX;
  int iVar3;
  
  DAT_00480ea8 = LocalAlloc(0x40,(int)__return_storage_ptr__ * 0xc);
  if (DAT_00480ea8 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,(uint)__return_storage_ptr__,extraout_ECX);
  }
  iVar2 = 0;
  DAT_00480eac = __return_storage_ptr__;
  for (iVar3 = 0; iVar3 < (int)DAT_00480eac; iVar3 = iVar3 + 1) {
    pbVar1 = DAT_00480ea8 + iVar2;
    pbVar1[0] = 0xff;
    pbVar1[1] = 0xff;
    pbVar1[2] = 0xff;
    pbVar1[3] = 0xff;
    pbVar1 = DAT_00480ea8 + iVar2 + 4;
    pbVar1[0] = 0xff;
    __return_storage_ptr__ = (longlong *)DAT_00480ea8;
    pbVar1[1] = 0xff;
    pbVar1[2] = 0xff;
    pbVar1[3] = 0xff;
    pbVar1 = DAT_00480ea8 + iVar2 + 8;
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
    iVar2 = iVar2 + 0xc;
  }
  DAT_00480eb0 = 1;
  debugmsg(iVar2,iVar3,(byte *)__return_storage_ptr__);
  return (longlong *)0x0;
}


