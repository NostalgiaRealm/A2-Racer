
/* ==== FUN_00406080 @ 00406080 ==== 
 * signature: int __thiscall FUN_00406080(void * this, int param_1, int param_2)
 * body: 00406080-004060fb;004060fd-004062b8
 */

int __thiscall FUN_00406080(void *this,int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  void *pvVar4;
  undefined4 *puVar5;
  void *pvVar6;
  void **ppvVar7;
  byte bVar8;
  undefined4 uVar9;
  void *local_ec;
  undefined1 local_e8 [108];
  undefined1 auStack_7c [4];
  undefined4 local_78;
  undefined4 local_74;
  int local_64;
  void *local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvVar4 = ExceptionList;
  bVar8 = 0;
  ppvVar7 = &ExceptionList;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00428022;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_ec = this;
  FUN_0040ce20((int)pvVar4);
  local_4 = 0;
  puVar5 = &local_78;
  for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + (uint)bVar8 * -2 + 1;
  }
  local_78 = 0x6c;
  if (param_2 == 0) {
    local_74 = 1;
    local_10 = (void *)0x2200;
  }
  else {
    local_74 = 0x21;
    local_10 = (void *)0x2218;
  }
  local_64 = param_2;
  pvVar4 = local_ec;
  pvVar6 = local_ec;
  switch(param_1) {
  case 0:
    uVar9 = 1;
    break;
  case 1:
    uVar9 = 2;
    break;
  case 2:
    uVar9 = 4;
    break;
  case 3:
    uVar9 = 5;
    break;
  case 4:
    uVar9 = 1;
    goto LAB_0040615f;
  case 5:
    uVar9 = 2;
    goto LAB_0040615f;
  case 6:
    uVar9 = 4;
    goto LAB_0040615f;
  case 7:
    uVar9 = 5;
LAB_0040615f:
    FUN_0040d060(local_e8,uVar9);
    pvVar4 = (void *)0x140;
    pvVar6 = (void *)0xf0;
    goto switchD_00406124_default;
  case 8:
    uVar9 = 1;
    goto LAB_00406185;
  case 9:
    uVar9 = 2;
    goto LAB_00406185;
  case 10:
    uVar9 = 4;
    goto LAB_00406185;
  case 0xb:
    uVar9 = 5;
LAB_00406185:
    FUN_0040d060(local_e8,uVar9);
    pvVar4 = (void *)0x280;
    pvVar6 = (void *)0x190;
    goto switchD_00406124_default;
  case 0xc:
    uVar9 = 1;
    goto LAB_004061a8;
  case 0xd:
    uVar9 = 2;
    goto LAB_004061a8;
  case 0xe:
    uVar9 = 4;
    goto LAB_004061a8;
  case 0xf:
    uVar9 = 5;
LAB_004061a8:
    FUN_0040d060(local_e8,uVar9);
    pvVar4 = (void *)0x280;
    pvVar6 = (void *)0x1e0;
    goto switchD_00406124_default;
  case 0x10:
    uVar9 = 1;
    goto LAB_004061cb;
  case 0x11:
    uVar9 = 2;
    goto LAB_004061cb;
  case 0x12:
    uVar9 = 4;
    goto LAB_004061cb;
  case 0x13:
    uVar9 = 5;
LAB_004061cb:
    FUN_0040d060(local_e8,uVar9);
    pvVar4 = (void *)0x320;
    pvVar6 = (void *)0x258;
    goto switchD_00406124_default;
  case 0x14:
    uVar9 = 1;
    goto LAB_004061ee;
  case 0x15:
    uVar9 = 2;
    goto LAB_004061ee;
  case 0x16:
    uVar9 = 4;
    goto LAB_004061ee;
  case 0x17:
    uVar9 = 5;
LAB_004061ee:
    FUN_0040d060(local_e8,uVar9);
    pvVar4 = (void *)0x400;
    pvVar6 = (void *)0x300;
  default:
    goto switchD_00406124_default;
  }
  FUN_0040d060(local_e8,uVar9);
  pvVar4 = (void *)0x140;
  pvVar6 = (void *)0xc8;
switchD_00406124_default:
  pcVar1 = *(code **)(*(int *)this + 0x20);
  iVar3 = (*pcVar1)(&local_78);
  if (iVar3 == -0x7789ff6f) {
    FUN_0040d060(&local_ec,3);
    iVar3 = (*pcVar1)(auStack_7c);
  }
  *(void **)(unaff_EBX + 0x10) = pvVar4;
  *(void **)(unaff_EBX + 0xc) = pvVar6;
  iVar2 = 0;
  if (param_1 != 0) {
    iVar3 = FUN_00406590(param_1);
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = (**(code **)(*(int *)(unaff_EBX + 0x108) + 0x18))(DAT_0043e33c,DAT_0043e338);
      *(undefined4 *)(unaff_EBX + 0x10c) = 0;
    }
  }
  pcStack_8 = (code *)0xffffffff;
  thunk_FUN_0040d3c0(iVar2);
  *ppvVar7 = local_10;
  return iVar3;
}


