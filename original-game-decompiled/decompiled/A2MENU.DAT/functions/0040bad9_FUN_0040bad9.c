
/* ==== FUN_0040bad9 @ 0040bad9 ==== 
 * signature: longlong __watcall FUN_0040bad9(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0040bad9-0040bb4e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * __watcall FUN_0040bad9(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 extraout_EDX;
  byte *pbVar2;
  
  pbVar2 = *(byte **)__return_storage_ptr__;
  iVar1 = snd_valid_buffer();
  if (iVar1 != 0) {
    if (ram0x00437222 >> 0x10 != 2) {
                    /* WARNING: Subroutine does not return */
      debugmsg(ram0x00437222 >> 0x10,extraout_EDX,pbVar2);
    }
    snd_stop();
  }
  snd_stop();
  return (longlong *)0x0;
}


