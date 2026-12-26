
/* ==== FUN_0042407c @ 0042407c ==== 
 * signature: undefined4 __watcall FUN_0042407c(void)
 * body: 0042407c-0042410d
 */

undefined4 __watcall FUN_0042407c(void)

{
  int in_EAX;
  undefined4 uVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *in_ECX;
  longlong *in_EDX;
  int iVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  longlong *in_EBX;
  
  if (DAT_00476790 == 0) {
    DAT_00476788 = LocalAlloc(0x40,in_EAX * 9);
    if (DAT_00476788 != (longlong *)0x0) {
      iVar5 = 0;
      plVar4 = in_EBX;
      DAT_0047678c = in_EAX;
      for (iVar2 = 0; plVar3 = DAT_00476788, iVar2 < DAT_0047678c; iVar2 = iVar2 + 1) {
        *(undefined1 *)(iVar5 + 8 + (int)DAT_00476788) = 0;
        iVar5 = iVar5 + 9;
        plVar4 = plVar3;
      }
      plVar3 = FUN_0042be90(in_EDX,iVar5,(uint)plVar4);
      if (((plVar3 == (longlong *)0x0) &&
          (plVar3 = FUN_00425cfc(in_EBX,extraout_EDX,(uint)plVar4), plVar3 == (longlong *)0x0)) &&
         (plVar4 = FUN_0042c8e0(in_ECX,extraout_EDX_00,(uint)plVar4), plVar4 == (longlong *)0x0)) {
        DAT_00476790 = 1;
        return 0;
      }
    }
    uVar1 = 2000;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


