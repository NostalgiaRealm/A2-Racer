
/* ==== FUN_00401660 @ 00401660 ==== 
 * signature: undefined __watcall FUN_00401660(int * param_1)
 * body: 00401660-004016b7
 */

void __watcall FUN_00401660(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  if (puVar1[0xdc] != puVar1[3] + -1) {
    puVar1 = (undefined4 *)FUN_00401630(puVar1);
    if (*(int *)((int)in_ECX + 0x57a) == 1) {
      iVar2 = FUN_00401640(puVar1);
      while ((iVar2 != 0 && (*(int *)((int)in_ECX + 0x57a) != 0))) {
        puVar1 = (undefined4 *)FUN_00401780(*(int *)((int)in_ECX + 0x57a));
        iVar2 = FUN_00401640(puVar1);
      }
    }
    return;
  }
  *(undefined4 *)((int)in_ECX + 0x57a) = 0;
  return;
}


