
/* ==== FUN_0040d33d @ 0040d33d ==== 
 * signature: undefined8 __watcall FUN_0040d33d(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040d33d-0040d36b;0040d36f-0040d3d7;0040d3db-0040d413
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040d36c-0040d36e 0040d3d8-0040d3da
 */

undefined8 * __watcall
FUN_0040d33d(undefined8 *__return_storage_ptr__,undefined4 param_1,byte *param_2)

{
  longlong *plVar1;
  int iVar2;
  byte *in_ECX;
  int iVar3;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  undefined8 *extraout_EDX_03;
  byte *pbVar4;
  byte *pbVar5;
  
  plVar1 = (longlong *)debugmsg(__return_storage_ptr__,param_1,param_2);
  if (DAT_00475148 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,0,(uint)param_2,in_ECX);
  }
  iVar2 = debugmsg(plVar1,DAT_00475148,param_2);
  iVar3 = 0;
  pbVar4 = (byte *)0x0;
  do {
    if (DAT_0047514c <= iVar3) {
LAB_0040d3b7:
      plVar1 = (longlong *)debugmsg(iVar2,iVar3,pbVar4);
      if (extraout_EDX_01 == DAT_0047514c) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(plVar1,extraout_EDX_01,(uint)pbVar4,in_ECX);
      }
      iVar3 = extraout_EDX_01;
      debugmsg(plVar1,extraout_EDX_01,(byte *)extraout_EDX_01);
      iVar2 = DAT_0047513c;
      pbVar5 = (byte *)((iVar3 * 8 - extraout_EDX_02) * 4);
      pbVar4 = pbVar5 + DAT_0047513c + 0x18;
      pbVar4[0] = 1;
      pbVar4[1] = 0;
      pbVar4[2] = 0;
      pbVar4[3] = 0;
      debugmsg(iVar2,extraout_EDX_02,pbVar5);
      return extraout_EDX_03;
    }
    debugmsg(iVar2,iVar3,pbVar4);
    if (*(int *)(pbVar4 + DAT_0047513c + 0x18) == 0) {
      iVar2 = debugmsg(DAT_0047513c,extraout_EDX,pbVar4);
      iVar3 = extraout_EDX_00;
      goto LAB_0040d3b7;
    }
    pbVar4 = pbVar4 + 0x1c;
    iVar3 = extraout_EDX + 1;
    iVar2 = DAT_0047513c;
  } while( true );
}


