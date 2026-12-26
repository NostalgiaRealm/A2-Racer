
/* ==== FUN_0041a870 @ 0041a870 ==== 
 * signature: undefined __watcall FUN_0041a870(void * param_1)
 * body: 0041a870-0041a8a7
 */

void __watcall FUN_0041a870(void *param_1)

{
  void *pvVar1;
  char *pcVar2;
  int in_ECX;
  
  pvVar1 = (void *)FUN_00408060(param_1);
  pcVar2 = (char *)FUN_0041a860(pvVar1);
  if (pcVar2 != (char *)0x0) {
    FUN_00408230(pcVar2);
  }
  *(undefined4 *)(in_ECX + 8) = 1;
  return;
}


