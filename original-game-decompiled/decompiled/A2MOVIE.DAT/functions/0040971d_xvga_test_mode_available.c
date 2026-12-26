
/* ==== xvga_test_mode_available @ 0040971d ==== 
 * signature: undefined xvga_test_mode_available(void)
 * body: 0040971d-0040971d
 */

uint xvga_test_mode_available
               (undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4,
               undefined4 param_5)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_6c [6];
  undefined4 uStack_54;
  undefined4 auStack_24 [8];
  uint uStack_4;
  
  puVar3 = auStack_6c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  uStack_4 = param_3 | 0x401008;
  auStack_6c[3] = param_1;
  uStack_54 = param_5;
  auStack_6c[2] = param_2;
  auStack_6c[0] = 0x6c;
  auStack_6c[1] = 0x21007;
  puVar3 = param_4;
  puVar4 = auStack_24;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar2 = (**(code **)(*DAT_0043ea0c + 0x18))(DAT_0043ea0c,auStack_6c,&param_3,0);
  if (iVar2 != 0) {
    pcVar1 = FUN_00408490(iVar2);
    FUN_00408230(pcVar1);
  }
  return uStack_4;
}


