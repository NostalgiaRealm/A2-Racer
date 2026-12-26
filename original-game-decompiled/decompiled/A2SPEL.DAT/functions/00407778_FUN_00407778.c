
/* ==== FUN_00407778 @ 00407778 ==== 
 * signature: undefined __watcall FUN_00407778(undefined4 param_1)
 * body: 00407778-00407798
 */

void __watcall FUN_00407778(undefined4 param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int extraout_EDX;
  uint in_EBX;
  
  iVar2 = 0;
  do {
    puVar1 = FUN_00424930(*(undefined8 **)((int)&PTR_s_k_porche_pcx_00457980 + iVar2),iVar2 + 0x20,
                          in_EBX);
    *(undefined8 **)(&DAT_00457964 + extraout_EDX) = puVar1;
    iVar2 = extraout_EDX;
  } while (extraout_EDX != 0x2e0);
  return;
}


