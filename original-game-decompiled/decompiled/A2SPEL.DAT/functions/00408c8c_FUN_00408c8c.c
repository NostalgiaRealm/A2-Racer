
/* ==== FUN_00408c8c @ 00408c8c ==== 
 * signature: undefined __watcall FUN_00408c8c(undefined4 param_1)
 * body: 00408c8c-00408cac
 */

void __watcall FUN_00408c8c(undefined4 param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int extraout_EDX;
  uint in_EBX;
  
  iVar2 = 0;
  do {
    puVar1 = FUN_00424930(*(undefined8 **)((int)&PTR_s_sky_pcx_00457c5c + iVar2),iVar2 + 0x10,in_EBX
                         );
    *(undefined8 **)(&DAT_00457c50 + extraout_EDX) = puVar1;
    iVar2 = extraout_EDX;
  } while (extraout_EDX != 0x300);
  return;
}


