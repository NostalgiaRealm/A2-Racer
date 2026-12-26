
/* ==== FUN_004238d8 @ 004238d8 ==== 
 * signature: undefined8 __watcall FUN_004238d8(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004238d8-00423a3a;00423a43-00423a63
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00423a3b-00423a42
 */

undefined8 * __watcall
FUN_004238d8(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  HLOCAL pvVar1;
  HLOCAL pvVar2;
  longlong *__return_storage_ptr___00;
  byte *extraout_ECX;
  byte *pbVar3;
  undefined4 extraout_EDX;
  undefined4 uVar4;
  undefined4 extraout_EDX_00;
  byte *pbVar5;
  int iVar6;
  undefined8 uVar7;
  
  if (DAT_0047677c == 0) {
    pvVar2 = LocalAlloc(0x40,(int)__return_storage_ptr__ * 0x4b);
    if (pvVar2 == (HLOCAL)0x0) {
      DAT_00476774 = pvVar2;
      return (undefined8 *)0x7d0;
    }
    pbVar5 = (byte *)0x0;
    uVar4 = extraout_EDX;
    DAT_00476774 = pvVar2;
    DAT_00476778 = __return_storage_ptr__;
    for (iVar6 = 0; iVar6 < (int)DAT_00476778; iVar6 = iVar6 + 1) {
      pbVar3 = pbVar5 + (int)DAT_00476774;
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      pbVar3 = pbVar5 + 4 + (int)DAT_00476774;
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      pbVar3 = pbVar5 + 8 + (int)DAT_00476774;
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      pbVar3 = pbVar5 + 0xc + (int)DAT_00476774;
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      pbVar3 = pbVar5 + 0x10 + (int)DAT_00476774;
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      pbVar3 = pbVar5 + 0x14 + (int)DAT_00476774;
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      pbVar3 = pbVar5 + 0x18 + (int)DAT_00476774;
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      pbVar3 = pbVar5 + 0x1c + (int)DAT_00476774;
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      pbVar3 = pbVar5 + 0x20 + (int)DAT_00476774;
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      pbVar3 = pbVar5 + 0x37 + (int)DAT_00476774;
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      (pbVar5 + 0x34)[(int)DAT_00476774] = 0;
      (pbVar5 + 0x36)[(int)DAT_00476774] = 0;
      (pbVar5 + 0x35)[(int)DAT_00476774] = 1;
      pvVar2 = DAT_00476774;
      pbVar3 = pbVar5 + 0x43 + (int)DAT_00476774;
      pbVar3[0] = 0;
      pvVar1 = DAT_00476774;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      *(undefined4 *)(pbVar5 + (int)DAT_00476774 + 0x3f) =
           *(undefined4 *)(pbVar5 + 0x43 + (int)pvVar2);
      *(undefined4 *)(pbVar5 + 0x3b + (int)DAT_00476774) =
           *(undefined4 *)(pbVar5 + (int)pvVar1 + 0x3f);
      pbVar3 = pbVar5 + 0x47 + (int)DAT_00476774;
      pbVar3[0] = 0xff;
      pbVar3[1] = 0xff;
      pbVar3[2] = 0xff;
      pbVar3[3] = 0xff;
      uVar7 = (**(code **)(*DAT_004764fc + 0x3c))
                        (DAT_004764fc,(byte *)((int)DAT_00476774 + (int)pbVar5) + 0x24);
      uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if ((undefined8 *)uVar7 != (undefined8 *)0x0) {
        pbVar3 = extraout_ECX;
        __return_storage_ptr___00 = FUN_0041c32c((undefined8 *)uVar7,uVar4,pbVar5);
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr___00,extraout_EDX_00,(uint)pbVar5,pbVar3);
      }
      pbVar5 = pbVar5 + 0x4b;
      pvVar2 = (HLOCAL)0x0;
    }
    DAT_0047677c = 1;
    debugmsg(pvVar2,uVar4,pbVar5);
  }
  return (undefined8 *)0x0;
}


