
/* ==== FUN_0040684c @ 0040684c ==== 
 * signature: undefined __fastcall FUN_0040684c(int param_1, uint param_2, float param_3)
 * body: 0040684c-00406878;0040687c-0040689c;004068a0-004068c1;004068c5-004068e1;004068e5-0040690d;00406911-00406c44
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00406879-0040687b 0040689d-0040689f 004068c2-004068c4 004068e2-004068e4 0040690e-00406910
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0040684c(int param_1,uint param_2,float param_3)

{
  float fVar1;
  byte *in_EAX;
  byte *__return_storage_ptr__;
  int extraout_EAX;
  uint *puVar2;
  int iVar3;
  int extraout_EDX;
  int iVar4;
  int extraout_EDX_00;
  uint unaff_EBX;
  int iVar5;
  float10 fVar6;
  
  if (DAT_00476578 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)in_EAX,param_2,unaff_EBX,(byte *)param_1);
  }
  if ((param_2 != 0) && (param_2 != 1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)in_EAX,param_2,param_2,(byte *)param_1);
  }
  __return_storage_ptr__ = in_EAX;
  if ((-1 < (int)unaff_EBX) &&
     (__return_storage_ptr__ = (byte *)(DAT_0047657c + -1),
     (int)unaff_EBX <= (int)__return_storage_ptr__)) {
    if ((-1 < param_1) && (param_1 < 0xb)) {
      if (*(int *)(DAT_00473008 + 0xe8 + (int)in_EAX * 0x100) == 0) {
                    /* WARNING: Subroutine does not return */
        fatal_exit((longlong *)((int)in_EAX * 0x100),DAT_00473008,param_2,(byte *)param_1);
      }
      iVar3 = (int)in_EAX * 0x100;
      *(uint *)(iVar3 + 0xd8 + DAT_00473008) = param_2;
      *(int *)(iVar3 + 0xcc + DAT_00473008) = param_1;
      *(int *)(iVar3 + 200 + DAT_00473008) = param_1;
      iVar5 = *(int *)(*(int *)(unaff_EBX * 0x38 + 8 + DAT_00476570) * 0x54 + DAT_00476560);
      fVar6 = __CHP();
      *(undefined4 *)(iVar3 + 4 + DAT_00473008) =
           *(undefined4 *)(DAT_004767c8 + extraout_EAX + iVar5);
      *(undefined4 *)(DAT_00473008 + iVar3 + 8) =
           *(undefined4 *)
            (*(int *)(DAT_00476560 + *(int *)(extraout_EDX + 8 + DAT_00476570) * 0x54) * 0x21 +
             DAT_004767c8 + 4);
      *(undefined4 *)(iVar3 + 0xc + DAT_00473008) =
           *(undefined4 *)
            (DAT_004767c8 +
             *(int *)(*(int *)(extraout_EDX + 8 + DAT_00476570) * 0x54 + DAT_00476560) * 0x21 + 8);
      fVar1 = (float)(int)ROUND(fVar6);
      *(float *)(iVar3 + 4 + DAT_00473008) =
           *(float *)(DAT_00476570 + extraout_EDX + 0x1c) * fVar1 +
           *(float *)(iVar3 + 4 + DAT_00473008);
      *(float *)(iVar3 + 8 + DAT_00473008) =
           *(float *)(DAT_00476570 + extraout_EDX + 0x20) * fVar1 +
           *(float *)(iVar3 + 8 + DAT_00473008);
      *(float *)(iVar3 + 0xc + DAT_00473008) =
           *(float *)(DAT_00476570 + extraout_EDX + 0x24) * fVar1 +
           *(float *)(iVar3 + 0xc + DAT_00473008);
      fVar1 = (float)_DAT_004425c4;
      *(float *)(iVar3 + 4 + DAT_00473008) =
           *(float *)(iVar3 + 4 + DAT_00473008) -
           *(float *)(DAT_00476570 + extraout_EDX + 0x24) * (param_3 + fVar1);
      iVar5 = DAT_00473008;
      iVar4 = extraout_EDX + DAT_00476570;
      *(float *)(iVar3 + 0xc + DAT_00473008) =
           (param_3 + fVar1) * *(float *)(iVar4 + 0x1c) + *(float *)(iVar3 + 0xc + DAT_00473008);
      debugmsg(iVar5,iVar4,in_EAX);
      puVar2 = (uint *)FUN_004051fe(s_opponent_cpp_0044259a,0x376);
      *puVar2 = unaff_EBX;
      FUN_00405cf4(in_EAX,2);
      FUN_0040525a(in_EAX,unaff_EBX);
      iVar3 = iVar3 + DAT_00473008;
      if (*(int *)(iVar3 + 0xd8) == 0) {
        param_1 = DAT_0047657c + -1;
        iVar5 = (int)(unaff_EBX + 1) / param_1;
        iVar4 = (int)(unaff_EBX + 1) % param_1;
        *(int *)(iVar3 + 0xd0) = iVar4;
      }
      else if (*(int *)(iVar3 + 0xd8) == 1) {
        iVar5 = unaff_EBX - 1;
        *(int *)(iVar3 + 0xd0) = iVar5;
        iVar4 = extraout_EDX_00;
      }
      else {
        iVar5 = (int)in_EAX * 0x100 + DAT_00473008;
        iVar4 = unaff_EBX - 1;
        *(int *)(iVar5 + 0xd0) = iVar4;
      }
      debugmsg(iVar5,iVar4,(byte *)param_1);
      iVar5 = *(int *)((int)in_EAX * 0x100 + DAT_00473008 + 0xe0);
      if (iVar5 != -1) {
        FUN_0040d414(iVar5,in_EAX);
      }
      if (param_2 == 0) {
        iVar5 = *(int *)(unaff_EBX * 0x54 + 0x40 + DAT_00476560) + 0x100;
      }
      else {
        iVar5 = *(int *)(unaff_EBX * 0x54 + 0x40 + DAT_00476560) + -0x100;
      }
      *(int *)((int)in_EAX * 0x100 + 0x24 + DAT_00473008) = iVar5;
      iVar5 = (int)in_EAX * 0x100;
      *(undefined4 *)(iVar5 + 0x10 + DAT_00473008) = 0;
      *(undefined4 *)(iVar5 + 0x18 + DAT_00473008) = 0;
      *(undefined4 *)(iVar5 + 0x1c + DAT_00473008) = 0;
      *(undefined4 *)(iVar5 + 0x20 + DAT_00473008) = 0;
      *(undefined4 *)(iVar5 + 0xfc + DAT_00473008) = 0;
      *(undefined4 *)(iVar5 + 0x4c + DAT_00473008) = 0;
      return;
    }
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)__return_storage_ptr__,param_2,param_2,(byte *)param_1);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)__return_storage_ptr__,param_2,param_2,(byte *)param_1);
}


