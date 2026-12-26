
/* ==== __MemFree @ 0040eeb6 ==== 
 * signature: undefined __MemFree(void)
 * body: 0040eeb6-0040efb2
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 __thiscall __MemFree(int *param_1)

{
  char *in_EAX;
  char *pcVar1;
  uint uVar2;
  int *piVar3;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint unaff_EBX;
  void *unaff_EBP;
  void *this;
  char *unaff_ESI;
  int iVar4;
  undefined1 uStack00000010;
  undefined1 uStack00000011;
  int *in_stack_00000014;
  uint in_stack_00000018;
  char in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  int in_stack_00000028;
  void *in_stack_00000030;
  char *in_stack_00000038;
  int in_stack_0000003c;
  
  while( true ) {
    iVar4 = 0;
    pcVar1 = in_EAX;
    if ((short)param_1 != 0) {
      this = (void *)((int)unaff_EBP + 0x20);
      do {
        FUN_0041e6b0(in_EAX,(uint)&stack0x00000024,unaff_EBX,param_1);
        pcVar1 = (char *)FUN_0041e6b0((char *)&stack0x00000020,extraout_EDX,unaff_EBX,param_1);
        piVar3 = (int *)((int)&stack0x00000010 + 1);
        uVar2 = FUN_0041e6b0(pcVar1,extraout_EDX_00,unaff_EBX,piVar3);
        if (in_stack_0000001c == ' ') {
          FUN_0041e6b0((char *)CONCAT31((int3)(uVar2 >> 8),in_stack_0000001c),(uint)&stack0x00000010
                       ,unaff_EBX,piVar3);
        }
        uVar2 = FUN_0040d310(this,((uint)CONCAT11(uStack00000010,uStack00000011) << 8 |
                                  in_stack_00000020 & 0xff) << 8 | in_stack_00000024 & 0xff);
        in_EAX = (char *)FUN_0040d250(this,(undefined4 *)(in_stack_00000038 + (int)unaff_ESI),uVar2)
        ;
        unaff_ESI = unaff_ESI + (int)in_EAX;
        iVar4 = iVar4 + 1;
        pcVar1 = in_stack_00000038;
        param_1 = in_stack_00000014;
        unaff_EBP = in_stack_00000030;
      } while (iVar4 < (int)((uint)in_stack_00000014 & 0xffff));
    }
    in_EAX = pcVar1 + in_stack_00000028;
    in_stack_0000003c = in_stack_0000003c + 1;
    in_stack_00000038 = in_EAX;
    if ((int)(in_stack_00000018 & 0xffff) <= in_stack_0000003c) break;
    unaff_ESI = (char *)0x0;
  }
  piVar3 = (int *)FUN_00405360(unaff_EBP,in_EAX);
  FUN_0040cc70(piVar3);
  return 0;
}


