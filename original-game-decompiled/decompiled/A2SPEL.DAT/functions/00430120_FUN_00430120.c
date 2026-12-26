
/* ==== FUN_00430120 @ 00430120 ==== 
 * signature: undefined4 __stdcall FUN_00430120(undefined4 * param_1, LPCSTR param_2, LPCSTR param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 00430120-00430355
 */

undefined4
FUN_00430120(undefined4 *param_1,LPCSTR param_2,LPCSTR param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  int extraout_EDX;
  undefined4 *puVar3;
  
  if ((*(char *)(param_4 + 2) == '\0') || (DAT_0048311e == 0)) {
    puVar3 = (undefined4 *)(&DAT_00482098 + DAT_00481f94 * 0x11c);
    for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar3 = *(undefined1 *)param_1;
      param_1 = (undefined4 *)((int)param_1 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    lstrcpyA((LPSTR)(DAT_00481f94 * 0x11c + 0x481fba),param_2);
    lstrcpyA(&DAT_00481f9c + DAT_00481f94 * 0x11c,param_3);
    if (*(char *)(param_4 + 2) == '\0') {
      *(undefined4 *)(&DAT_004820a8 + DAT_00481f94 * 0x11c) = 0;
      param_4 = param_5;
    }
    else {
      *(undefined4 *)(&DAT_004820a8 + DAT_00481f94 * 0x11c) = 1;
    }
    puVar3 = (undefined4 *)(&DAT_00481fec + DAT_00481f94 * 0x11c);
    for (iVar2 = 0x2b; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_4;
      param_4 = param_4 + 1;
      puVar3 = puVar3 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar3 = *(undefined1 *)param_4;
      param_4 = (undefined4 *)((int)param_4 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    *(uint *)(&DAT_004820ac + DAT_00481f94 * 0x11c) =
         (uint)(((&DAT_00482070)[DAT_00481f94 * 0x11c] & 1) != 0);
    *(uint *)(&DAT_004820b0 + DAT_00481f94 * 0x11c) =
         (uint)(*(int *)(&DAT_0048208c + DAT_00481f94 * 0x11c) != 0);
    uVar1 = FUN_00436bac();
    *(uint *)(&DAT_004820b4 + DAT_00481f94 * 0x11c) =
         (uint)((*(uint *)(&DAT_00482088 + extraout_EDX) & uVar1) != 0);
    if (DAT_00482f7a == 0) {
      *(undefined4 *)(&DAT_004820b4 + DAT_00481f94 * 0x11c) = 0;
    }
    DAT_00481f94 = DAT_00481f94 + 1;
    if (DAT_00481f94 == 5) {
      return 0;
    }
  }
  return 1;
}


