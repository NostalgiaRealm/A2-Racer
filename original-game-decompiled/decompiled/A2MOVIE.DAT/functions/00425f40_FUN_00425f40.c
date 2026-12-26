
/* ==== FUN_00425f40 @ 00425f40 ==== 
 * signature: undefined __watcall FUN_00425f40(char * param_1, int param_2, uint * param_3)
 * body: 00425f40-00426030
 */

void __watcall FUN_00425f40(char *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *extraout_EDX;
  uint uVar4;
  short sVar5;
  char *in_stack_00000004;
  int in_stack_00000008;
  uint *in_stack_0000000c;
  uint *local_c;
  uint local_8;
  uint *local_4;
  
  puVar2 = in_stack_0000000c;
  sVar5 = 0x404e;
  *in_stack_0000000c = 0;
  in_stack_0000000c[1] = 0;
  in_stack_0000000c[2] = 0;
  if (in_stack_00000008 != 0) {
    in_stack_0000000c = (uint *)in_stack_00000008;
    do {
      local_c = (uint *)*puVar2;
      local_8 = puVar2[1];
      local_4 = (uint *)puVar2[2];
      puVar3 = (uint *)FUN_00425ee0(local_4);
      puVar3 = (uint *)FUN_00425ee0(puVar3);
      puVar3 = (uint *)FUN_00425e70(puVar3,extraout_EDX);
      FUN_00425ee0(puVar3);
      local_c = (uint *)(int)*in_stack_00000004;
      local_8 = 0;
      local_4 = (uint *)0x0;
      FUN_00425e70((uint *)&local_c,local_c);
      in_stack_00000004 = in_stack_00000004 + 1;
      in_stack_0000000c = (uint *)((int)in_stack_0000000c + -1);
    } while (in_stack_0000000c != (uint *)0x0);
  }
  uVar1 = puVar2[2];
  while (uVar1 == 0) {
    sVar5 = sVar5 + -0x10;
    puVar2[2] = puVar2[1] >> 0x10;
    uVar1 = puVar2[2];
    puVar2[1] = *puVar2 >> 0x10 | puVar2[1] << 0x10;
    *puVar2 = *puVar2 << 0x10;
  }
  puVar3 = (uint *)puVar2[2];
  uVar4 = 0x8000;
  uVar1 = (uint)puVar3 & 0x8000;
  while (uVar1 == 0) {
    FUN_00425ee0(puVar3);
    puVar3 = (uint *)puVar2[2];
    sVar5 = sVar5 + -1;
    uVar1 = uVar4 & (uint)puVar3;
  }
  *(short *)((int)puVar2 + 10) = sVar5;
  return;
}


