
/* ==== FUN_0041b4ee @ 0041b4ee ==== 
 * signature: undefined __watcall FUN_0041b4ee(int param_1, undefined4 param_2, int * param_3)
 * body: 0041b4ee-0041b4ef
 */

void __watcall FUN_0041b4ee(int param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  char cVar4;
  int iVar5;
  uint *puVar6;
  uint unaff_ESI;
  char *pcVar7;
  int *in_stack_00000004;
  
  pcVar7 = (char *)(unaff_ESI & *(uint *)((int)param_3 + -0x4da9ffbf));
  *pcVar7 = *pcVar7 + (char)param_1;
  cVar4 = (char)((uint)(in_ECX + 1) >> 8);
  iVar5 = CONCAT31((int3)((uint)param_3 >> 8),cVar4 + 'A');
  iVar2 = CONCAT31((int3)((uint)(in_ECX + 1) >> 8),0x41);
  pcVar1 = (char *)(iVar5 + 0x380041b2);
  *pcVar1 = *pcVar1 + cVar4;
  cVar4 = (char)((uint)param_2 >> 8) + 'A';
  pcVar7[-0x4e] = pcVar7[-0x4e] + 'A';
  pcVar1 = (char *)(iVar5 + (int)pcVar7 * 4);
  *pcVar1 = *pcVar1 + 'B';
  puVar6 = (uint *)CONCAT31(CONCAT21((short)((uint)param_3 >> 0x10),
                                     (char)((uint)param_3 >> 8) + cVar4),0x41);
  pcVar1 = (char *)(iVar2 + -0x4a);
  *pcVar1 = *pcVar1 + cVar4;
  *(char *)param_1 = *(char *)param_1 + (char)param_1;
  *puVar6 = *puVar6 + (iVar2 + 3U | *puVar6 | *puVar6);
  iVar2 = FUN_0040c030(in_stack_00000004[6]);
  piVar3 = (int *)FUN_0040c080(iVar2);
  FUN_00412e00((int)piVar3,*(int *)(DAT_0043f0f4 + 0x80) * *piVar3 + *in_stack_00000004,(int)puVar6,
               in_stack_00000004[1],2,0,(byte)*in_stack_00000004);
  return;
}


