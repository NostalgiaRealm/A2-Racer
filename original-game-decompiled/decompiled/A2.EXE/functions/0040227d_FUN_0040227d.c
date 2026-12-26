
/* ==== FUN_0040227d @ 0040227d ==== 
 * signature: undefined __watcall FUN_0040227d(int param_1, int * param_2)
 * body: 0040227d-004022bd
 */

void __watcall FUN_0040227d(int param_1,int *param_2)

{
  char *pcVar1;
  undefined1 *puVar2;
  int in_ECX;
  undefined1 *in_EBX;
  int *piVar3;
  
  if (in_ECX == 0) {
    puVar2 = (undefined1 *)FUN_0040215c(in_EBX,(char *)param_1);
    *puVar2 = 0x20;
    in_EBX = puVar2 + 1;
  }
  if ((*param_2 != 0) && (piVar3 = param_2 + 1, *piVar3 != 0)) {
    while( true ) {
      pcVar1 = (char *)*piVar3;
      piVar3 = piVar3 + 1;
      in_EBX = (undefined1 *)FUN_0040215c(in_EBX,pcVar1);
      if (*piVar3 == 0) break;
      *in_EBX = 0x20;
      in_EBX = in_EBX + 1;
    }
  }
  *in_EBX = 0;
  return;
}


