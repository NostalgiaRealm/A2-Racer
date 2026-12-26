
/* ==== parse_time_ @ 00410a3a ==== 
 * signature: undefined parse_time_(void)
 * body: 00410a3a-00410a5d;00410a5f-00410a5f
 */

void __fastcall parse_time_(uint param_1)

{
  uint uVar1;
  undefined4 unaff_EBX;
  undefined4 *unaff_EBP;
  undefined4 *unaff_EDI;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*unaff_EBP;
  for (uVar1 = param_1 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar2 = *unaff_EDI;
    unaff_EDI = unaff_EDI + 1;
    puVar2 = puVar2 + 1;
  }
  for (param_1 = param_1 & 3; param_1 != 0; param_1 = param_1 - 1) {
    *(undefined1 *)puVar2 = *(undefined1 *)unaff_EDI;
    unaff_EDI = (undefined4 *)((int)unaff_EDI + 1);
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  unaff_EBP[2] = unaff_EBX;
  unaff_EBP[1] = 1;
  return;
}


