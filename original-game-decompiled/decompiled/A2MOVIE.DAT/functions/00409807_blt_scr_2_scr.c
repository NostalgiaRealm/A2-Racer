
/* ==== blt_scr_2_scr @ 00409807 ==== 
 * signature: undefined blt_scr_2_scr(void)
 * body: 00409807-00409807
 */

undefined4 blt_scr_2_scr(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int *in_EAX;
  char *pcVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  undefined4 *puVar3;
  char in_SF;
  char in_OF;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000068;
  undefined4 *in_stack_0000006c;
  undefined4 in_stack_00000078;
  
  if (in_OF == in_SF) {
    param_3 = (uint)in_EAX & 0xffffff14;
    param_1 = 0x6c;
    param_2 = 0x21007;
    puVar3 = (undefined4 *)&stack0x0000004c;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      puVar3 = puVar3 + 1;
    }
    iVar2 = (**(code **)(*DAT_0043ea0c + 0x18))
                      (DAT_0043ea0c,&param_1,&stack0x0000007c,0,&stack0x00000000);
    if (iVar2 != 0) {
      pcVar1 = FUN_00408490(iVar2);
      FUN_00408230(pcVar1);
    }
    iVar2 = (**(code **)*in_stack_0000006c)(in_stack_0000006c,&DAT_00429848,&stack0x00000074);
    if (iVar2 != 0) {
      pcVar1 = FUN_00408490(iVar2);
      FUN_00408230(pcVar1);
    }
    return in_stack_00000068;
  }
  iVar2 = (**(code **)(*in_EAX + 0x18))();
  if (iVar2 != 0) {
    pcVar1 = FUN_00408490(iVar2);
    FUN_00408230(pcVar1);
  }
  return in_stack_00000078;
}


