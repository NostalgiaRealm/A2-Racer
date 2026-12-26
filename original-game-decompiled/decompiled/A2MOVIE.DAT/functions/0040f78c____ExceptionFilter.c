
/* ==== ___ExceptionFilter @ 0040f78c ==== 
 * signature: undefined ___ExceptionFilter(void)
 * body: 0040f78c-0040f8cf
 */

char * __fastcall
___ExceptionFilter(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                  uint param_6)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int *extraout_ECX;
  uint uVar4;
  uint extraout_EDX;
  uint extraout_EDX_00;
  void *unaff_EBX;
  int iVar5;
  int unaff_ESI;
  int iVar6;
  int in_stack_00000028;
  int in_stack_0000002c;
  uint in_stack_00000050;
  undefined1 in_stack_00000054;
  int *in_stack_00000058;
  
  pcVar1 = (char *)(**(code **)(param_2 + 0x14))(param_1);
  if (pcVar1 != (char *)0x0) {
    FUN_00408060(pcVar1);
    return pcVar1;
  }
  iVar2 = FUN_004052f0((int)unaff_EBX);
  uVar4 = (*(int *)((int)unaff_EBX + 0xc) + -1) * param_5;
  piVar3 = (int *)(iVar2 + uVar4);
  in_stack_00000050 = 0;
  iVar2 = in_stack_00000028;
  if (0 < in_stack_0000002c) {
    do {
      iVar6 = 0;
      iVar5 = 0;
      in_stack_00000058 = piVar3;
      if (0 < iVar2) {
        do {
          pcVar1 = (char *)FUN_0041e6b0((char *)&param_6,uVar4,(uint)unaff_EBX,piVar3);
          piVar3 = (int *)((int)&param_3 + 3);
          pcVar1 = (char *)FUN_0041e6b0(pcVar1,extraout_EDX,(uint)unaff_EBX,piVar3);
          FUN_0041e6b0(pcVar1,(uint)&stack0x00000054,(uint)unaff_EBX,piVar3);
          if ((*(byte *)(unaff_ESI + 0xc) & 0x20) != 0) {
            return (char *)0x3e9;
          }
          uVar4 = FUN_0040d310((void *)((int)unaff_EBX + 0x20U),
                               (uint)CONCAT11(in_stack_00000054,param_3._3_1_) << 8 | param_6 & 0xff
                              );
          iVar2 = FUN_0040d250((void *)((int)unaff_EBX + 0x20U),
                               (undefined4 *)(iVar6 + (int)in_stack_00000058),uVar4);
          iVar6 = iVar6 + iVar2;
          iVar5 = iVar5 + 1;
          iVar2 = in_stack_00000028;
          piVar3 = extraout_ECX;
          uVar4 = extraout_EDX_00;
          unaff_ESI = param_4;
        } while (iVar5 < in_stack_00000028);
      }
      piVar3 = (int *)((int)in_stack_00000058 - param_5);
      uVar4 = in_stack_00000050 + 1;
      in_stack_00000050 = uVar4;
    } while ((int)uVar4 < in_stack_0000002c);
  }
  in_stack_00000058 = piVar3;
  piVar3 = (int *)FUN_00405360(unaff_EBX,piVar3);
  FUN_0040cc70(piVar3);
  return (char *)0x0;
}


