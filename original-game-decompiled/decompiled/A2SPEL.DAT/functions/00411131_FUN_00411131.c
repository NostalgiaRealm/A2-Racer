
/* ==== FUN_00411131 @ 00411131 ==== 
 * signature: longlong __watcall FUN_00411131(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00411131-00411156;0041115a-00411185;00411189-00411256
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00411157-00411159 00411186-00411188
 */

longlong * __watcall FUN_00411131(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined8 *__return_storage_ptr___00;
  uint uVar1;
  byte *in_ECX;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  int iVar2;
  int extraout_EDX_01;
  int extraout_EDX_02;
  byte *pbVar3;
  int iVar4;
  float10 fVar5;
  int local_34;
  int local_30;
  byte *local_2c;
  int local_28;
  byte *local_20;
  int local_1c;
  
  if ((-1 < (int)__return_storage_ptr__) && ((int)__return_storage_ptr__ < 6)) {
    __return_storage_ptr___00 =
         xvga_src_fopen((undefined8 *)(&PTR_s_ETAPPE1_OMP_004590c8)[(int)__return_storage_ptr__],
                        param_1,param_2);
    if (__return_storage_ptr___00 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)0x0,(&PTR_s_ETAPPE1_OMP_004590c8)[(int)__return_storage_ptr__],param_2,
                 in_ECX);
    }
    uVar1 = fread_((int *)&local_20,1);
    pbVar3 = local_20;
    debugmsg(uVar1,extraout_EDX,local_20);
    iVar2 = extraout_EDX_00;
    for (iVar4 = 0; iVar4 < (int)local_20; iVar4 = iVar4 + 1) {
      pbVar3 = (byte *)0x14;
      uVar1 = fread_(&local_34,1);
      iVar2 = extraout_EDX_01;
      if ((((-1 < local_28) && (iVar2 = extraout_EDX_01, local_28 < 0x30)) &&
          (iVar2 = local_34, -1 < local_34)) &&
         ((pbVar3 = local_2c, -1 < (int)local_2c && (-1 < local_30)))) {
        debugmsg(uVar1,local_34,local_2c);
        pbVar3 = local_2c;
        fVar5 = __CHP();
        local_1c = (int)ROUND(fVar5);
        FUN_00407ac4(local_30,local_34,local_1c);
        iVar2 = extraout_EDX_02;
      }
    }
    xvga_src_fclose(__return_storage_ptr___00,iVar2,pbVar3);
    return (longlong *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,param_1,param_2,in_ECX);
}


