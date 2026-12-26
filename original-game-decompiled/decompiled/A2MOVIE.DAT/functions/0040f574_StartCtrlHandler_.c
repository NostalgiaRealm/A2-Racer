
/* ==== StartCtrlHandler_ @ 0040f574 ==== 
 * signature: undefined StartCtrlHandler_(void)
 * body: 0040f574-0040f59f
 */

undefined4 __thiscall StartCtrlHandler_(uint param_1)

{
  char *pcVar1;
  int in_EAX;
  uint uVar2;
  int iVar3;
  int *extraout_ECX;
  int *piVar4;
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
  byte in_stack_00000064;
  
  while( true ) {
    uVar2 = FUN_0040d310((void *)((int)unaff_ESI + 0x20),
                         CONCAT31((int3)((uint)in_EAX >> 8),in_stack_00000010._3_1_) << 8 |
                         param_1 & 0xff);
    iVar3 = FUN_0040d250((void *)((int)unaff_ESI + 0x20),(undefined4 *)(unaff_EDI + unaff_EBX),uVar2
                        );
    unaff_ESI = in_stack_00000060;
    unaff_EDI = unaff_EDI + iVar3;
    unaff_EBP = unaff_EBP + 1;
    piVar4 = extraout_ECX;
    if (in_stack_00000038 <= unaff_EBP) {
      do {
        unaff_EBX = unaff_EBX - in_stack_00000018;
        piVar4 = (int *)((int)in_stack_0000001c + 1);
        in_stack_0000001c = piVar4;
        if (in_stack_0000003c <= (int)piVar4) {
          piVar4 = (int *)FUN_00405360(in_stack_00000060,unaff_EBX);
          FUN_0040cc70(piVar4);
          return 0;
        }
        unaff_EDI = 0;
        unaff_EBP = 0;
      } while (in_stack_00000038 < 1);
    }
    pcVar1 = (char *)FUN_0041e6b0((char *)&stack0x00000020,(uint)in_stack_00000014,unaff_EBX,piVar4)
    ;
    FUN_0041e6b0(pcVar1,(int)&stack0x00000010 + 3,unaff_EBX,in_stack_00000014);
    FUN_0041e6b0((char *)in_stack_00000014,extraout_EDX,unaff_EBX,(int *)&stack0x00000064);
    if ((*(byte *)(in_stack_00000014 + 3) & 0x20) != 0) break;
    in_EAX = (uint)in_stack_00000064 << 8;
    param_1 = in_stack_00000020;
  }
  return 0x3e9;
}


