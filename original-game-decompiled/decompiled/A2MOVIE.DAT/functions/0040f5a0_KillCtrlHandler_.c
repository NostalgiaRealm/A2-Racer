
/* ==== KillCtrlHandler_ @ 0040f5a0 ==== 
 * signature: undefined KillCtrlHandler_(void)
 * body: 0040f5a0-0040f5db;0040f5dd-0040f5e6
 */

undefined4 __thiscall KillCtrlHandler_(int *param_1)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *extraout_ECX;
  uint extraout_EDX;
  uint unaff_EBX;
  int unaff_EBP;
  void *unaff_ESI;
  int unaff_EDI;
  undefined4 in_stack_00000010;
  int *in_stack_00000014;
  int in_stack_00000018;
  int *in_stack_0000001c;
  uint in_stack_00000020;
  int in_stack_00000038;
  int in_stack_0000003c;
  void *in_stack_00000060;
  undefined1 in_stack_00000064;
  
  while( true ) {
    unaff_EBP = unaff_EBP + 1;
    if (in_stack_00000038 <= unaff_EBP) {
      do {
        unaff_EBX = unaff_EBX - in_stack_00000018;
        param_1 = (int *)((int)in_stack_0000001c + 1);
        in_stack_0000001c = param_1;
        if (in_stack_0000003c <= (int)param_1) {
          piVar4 = (int *)FUN_00405360(unaff_ESI,unaff_EBX);
          FUN_0040cc70(piVar4);
          return 0;
        }
        unaff_EDI = 0;
        unaff_EBP = 0;
      } while (in_stack_00000038 < 1);
    }
    pcVar1 = (char *)FUN_0041e6b0((char *)&stack0x00000020,(uint)in_stack_00000014,unaff_EBX,param_1
                                 );
    FUN_0041e6b0(pcVar1,(int)&stack0x00000010 + 3,unaff_EBX,in_stack_00000014);
    FUN_0041e6b0((char *)in_stack_00000014,extraout_EDX,unaff_EBX,(int *)&stack0x00000064);
    if ((*(byte *)(in_stack_00000014 + 3) & 0x20) != 0) break;
    uVar2 = FUN_0040d310((void *)((int)unaff_ESI + 0x20),
                         (uint)CONCAT11(in_stack_00000064,in_stack_00000010._3_1_) << 8 |
                         in_stack_00000020 & 0xff);
    iVar3 = FUN_0040d250((void *)((int)unaff_ESI + 0x20),(undefined4 *)(unaff_EDI + unaff_EBX),uVar2
                        );
    unaff_EDI = unaff_EDI + iVar3;
    param_1 = extraout_ECX;
    unaff_ESI = in_stack_00000060;
  }
  return 0x3e9;
}


