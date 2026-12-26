
/* ==== CtrlHandlerIsNeeded_ @ 0040f535 ==== 
 * signature: undefined CtrlHandlerIsNeeded_(void)
 * body: 0040f535-0040f573;0040f5e7-0040f5f3
 */

undefined4 __thiscall CtrlHandlerIsNeeded_(int *param_1)

{
  char *in_EAX;
  uint uVar1;
  int iVar2;
  int *extraout_ECX;
  int *piVar3;
  uint extraout_EDX;
  uint unaff_EBX;
  int unaff_EBP;
  void *unaff_ESI;
  int unaff_EDI;
  undefined4 uStack00000004;
  undefined4 in_stack_00000020;
  int *in_stack_00000024;
  int in_stack_00000028;
  int *in_stack_0000002c;
  uint in_stack_00000030;
  int in_stack_00000048;
  int in_stack_0000004c;
  void *in_stack_00000070;
  undefined1 in_stack_00000074;
  
  do {
    uStack00000004 = 1;
    FUN_0041e6b0(in_EAX,(int)&stack0x00000020 + 3,unaff_EBX,param_1);
    uStack00000004 = 1;
    FUN_0041e6b0((char *)in_stack_00000024,extraout_EDX,unaff_EBX,(int *)&stack0x00000074);
    if ((*(byte *)(in_stack_00000024 + 3) & 0x20) != 0) {
      return 0x3e9;
    }
    uVar1 = FUN_0040d310((void *)((int)unaff_ESI + 0x20),
                         (uint)CONCAT11(in_stack_00000074,in_stack_00000020._3_1_) << 8 |
                         in_stack_00000030 & 0xff);
    uStack00000004 = 0x40f59a;
    iVar2 = FUN_0040d250((void *)((int)unaff_ESI + 0x20),(undefined4 *)(unaff_EDI + unaff_EBX),uVar1
                        );
    unaff_ESI = in_stack_00000070;
    unaff_EDI = unaff_EDI + iVar2;
    unaff_EBP = unaff_EBP + 1;
    piVar3 = extraout_ECX;
    if (in_stack_00000048 <= unaff_EBP) {
      do {
        unaff_EBX = unaff_EBX - in_stack_00000028;
        piVar3 = (int *)((int)in_stack_0000002c + 1);
        in_stack_0000002c = piVar3;
        if (in_stack_0000004c <= (int)piVar3) {
          piVar3 = (int *)FUN_00405360(in_stack_00000070,unaff_EBX);
          FUN_0040cc70(piVar3);
          return 0;
        }
        unaff_EDI = 0;
        unaff_EBP = 0;
      } while (in_stack_00000048 < 1);
    }
    uStack00000004 = 1;
    in_EAX = (char *)FUN_0041e6b0((char *)&stack0x00000030,(uint)in_stack_00000024,unaff_EBX,piVar3)
    ;
    param_1 = in_stack_00000024;
  } while( true );
}


