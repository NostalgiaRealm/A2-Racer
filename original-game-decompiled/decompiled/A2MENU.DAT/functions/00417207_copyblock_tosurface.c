
/* ==== copyblock_tosurface @ 00417207 ==== 
 * signature: undefined __fastcall copyblock_tosurface(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 00417207-0041731a
 */

void __fastcall
copyblock_tosurface(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int in_EAX;
  int iVar3;
  int unaff_EBX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (param_5 < 0) {
    unaff_EBX = unaff_EBX - param_5;
    param_3 = param_3 + param_5;
    param_5 = 0;
  }
  if (param_6 < 0) {
    param_4 = param_4 + param_6;
    param_1 = param_1 - param_6;
    param_6 = 0;
  }
  if (DAT_00435b64 < param_5 + param_3) {
    param_3 = param_3 - ((param_5 + param_3) - DAT_00435b64);
  }
  if (DAT_00435b68 < param_4 + param_6) {
    param_4 = param_4 - ((param_4 + param_6) - DAT_00435b68);
  }
  puVar6 = (undefined4 *)(param_2 + param_6 * DAT_00435b64 + param_5);
  puVar5 = (undefined4 *)(in_EAX + unaff_EBX + param_1 * DAT_00435b64);
  if (param_3 % 4 == 0) {
    if ((0 < param_4) && (0 < param_3)) {
      for (iVar4 = 0; iVar4 < param_4; iVar4 = iVar4 + 1) {
        for (iVar3 = 0;
            iVar3 < (int)((param_3 + (param_3 >> 0x1f) * -4) - (uint)((param_3 >> 0x1f) << 1 < 0))
                    >> 2; iVar3 = iVar3 + 1) {
          uVar2 = *puVar5;
          puVar5 = puVar5 + 1;
          *puVar6 = uVar2;
          puVar6 = puVar6 + 1;
        }
        puVar5 = (undefined4 *)((int)puVar5 + (DAT_00435b64 - param_3));
        puVar6 = (undefined4 *)((int)puVar6 + (DAT_00435b64 - param_3));
      }
    }
  }
  else if ((0 < param_4) && (0 < param_3)) {
    for (iVar4 = 0; iVar4 < param_4; iVar4 = iVar4 + 1) {
      for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
        uVar1 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        *(undefined1 *)puVar6 = uVar1;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      puVar5 = (undefined4 *)((int)puVar5 + (DAT_00435b64 - param_3));
      puVar6 = (undefined4 *)((int)puVar6 + (DAT_00435b64 - param_3));
    }
  }
  return;
}


