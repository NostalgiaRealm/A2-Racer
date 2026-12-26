
/* ==== xvga_init_fileio @ 00416908 ==== 
 * signature: undefined4 __watcall xvga_init_fileio(undefined4 param_1, undefined4 param_2)
 * body: 00416908-0041696b;00416979-004169aa;004169b2-004169e4;004169f2-00416ab0;00416abb-00416b7c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041696c-00416978 004169ab-004169b1 004169e5-004169f1 00416ab1-00416aba
 */

undefined4 __watcall xvga_init_fileio(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  HLOCAL pvVar2;
  byte *pbVar3;
  longlong *__return_storage_ptr__;
  byte *in_ECX;
  byte *extraout_ECX;
  int iVar4;
  undefined4 extraout_EDX;
  undefined4 uVar5;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  int extraout_EDX_05;
  byte *in_EBX;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 local_38;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  short asStack_18 [2];
  
  local_20 = param_2;
  if (DAT_004760d8 != 0) {
    debugmsg(param_1,param_2,in_EBX);
    return 0;
  }
  debugmsg(param_1,param_2,in_EBX);
  pbVar3 = (byte *)fopen_(param_1,&DAT_00448349);
  uVar5 = extraout_EDX;
  DAT_004760c0 = pbVar3;
  if (pbVar3 != (byte *)0x0) {
    uVar6 = 1;
    fread_((int *)asStack_18,2);
    __return_storage_ptr__ = (longlong *)(int)asStack_18[0];
    if ((int)__return_storage_ptr__ < 1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,extraout_EDX_00,uVar6,pbVar3);
    }
    DAT_004760d4 = __return_storage_ptr__;
    DAT_004760d0 = LocalAlloc(0x40,(int)__return_storage_ptr__ * 0x1c);
    if (DAT_004760d0 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)0x0,extraout_EDX_01,uVar6,extraout_ECX);
    }
    in_EBX = (byte *)0x0;
    iVar7 = 0;
    in_ECX = extraout_ECX;
    for (uStack_1c = 0; uStack_1c < (int)DAT_004760d4; uStack_1c = uStack_1c + 1) {
      fread_(&local_38,0x14);
      in_EBX = &DAT_00000004;
      in_ECX = DAT_004760c0;
      fread_(&local_24,1);
      pcVar9 = (char *)((int)DAT_004760d0 + iVar7);
      pcVar8 = (char *)&local_38;
      do {
        cVar1 = *pcVar8;
        *pcVar9 = cVar1;
        if (cVar1 == '\0') break;
        cVar1 = pcVar8[1];
        pcVar8 = pcVar8 + 2;
        pcVar9[1] = cVar1;
        pcVar9 = pcVar9 + 2;
      } while (cVar1 != '\0');
      pvVar2 = DAT_004760d0;
      *(int *)((int)DAT_004760d0 + iVar7 + 0x14) = local_24;
      debugmsg((int)DAT_004760d0 + iVar7,pvVar2,in_EBX);
      if ((DAT_004760c0[0xc] & 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
        fatal_exit((longlong *)DAT_004760c0,
                   CONCAT31((int3)((uint)extraout_EDX_02 >> 8),DAT_004760c0[0xc]),(uint)in_EBX,
                   in_ECX);
      }
      iVar7 = iVar7 + 0x1c;
    }
    fclose_((undefined8 *)DAT_004760c0,&DAT_0044841a,in_EBX);
    DAT_004760c4 = fopen_(local_20,extraout_EDX_03);
    if (DAT_004760c4 != 0) {
      iVar4 = 0x1c;
      DAT_004760cc = filelength_(*(undefined8 **)(DAT_004760c4 + 0x10),extraout_EDX_04,in_EBX);
      pbVar3 = (byte *)0x0;
      iVar7 = 0;
      while ((int)pbVar3 < (int)DAT_004760d4 + -1) {
        *(int *)(iVar7 + 0x18 + (int)DAT_004760d0) =
             *(int *)(iVar4 + 0x14 + (int)DAT_004760d0) - *(int *)(iVar7 + 0x14 + (int)DAT_004760d0)
        ;
        iVar4 = iVar4 + 0x1c;
        pbVar3 = pbVar3 + 1;
        debugmsg((int)DAT_004760d0 + iVar7,iVar7 + 0x1c,pbVar3);
        iVar7 = extraout_EDX_05;
      }
      iVar7 = iVar7 + (int)DAT_004760d0;
      *(int *)(iVar7 + 0x18) = (int)DAT_004760cc - *(int *)(iVar7 + 0x14);
      DAT_004760d8 = 1;
      debugmsg(1,iVar7,pbVar3);
      return 0;
    }
    DAT_004760c4 = 0;
    uVar5 = extraout_EDX_04;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)0x0,uVar5,(uint)in_EBX,in_ECX);
}


