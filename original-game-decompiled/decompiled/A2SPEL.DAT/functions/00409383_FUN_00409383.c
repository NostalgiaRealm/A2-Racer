
/* ==== FUN_00409383 @ 00409383 ==== 
 * signature: undefined __watcall FUN_00409383(undefined4 param_1, undefined4 param_2)
 * body: 00409383-0040946d
 */

void __watcall FUN_00409383(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint extraout_EDX;
  int unaff_EBP;
  int unaff_EDI;
  undefined4 local_1c;
  
  if (DAT_00458c28 == 0) {
    in_ECX = 0x19;
    unaff_EDI = 0xf;
    iVar3 = 0xc;
    unaff_EBP = 10;
    local_1c = 0xc;
  }
  else {
    iVar3 = DAT_00458c28;
    if (DAT_00458c28 == 1) {
      in_ECX = 0x10;
      unaff_EDI = 10;
      param_2 = 0xb;
      unaff_EBP = 9;
      local_1c = 0xb;
    }
  }
  iVar3 = FUN_00411b7a(iVar3,param_2);
  iVar3 = iVar3 + -1;
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  if (5 < iVar3) {
    iVar3 = 5;
  }
  uVar1 = *(undefined4 *)(*(int *)(unaff_EBP * 0xc + DAT_004770e8 + 8) + 4 + iVar3 * 8);
  uVar2 = *(uint *)(*(int *)(DAT_004770e8 + 8 + local_1c * 0xc) + 4);
  FUN_00409251(uVar1,uVar1);
  set_mem_image(in_ECX,extraout_EDX,0);
  set_mem_image(unaff_EDI,uVar2,2);
  return;
}


