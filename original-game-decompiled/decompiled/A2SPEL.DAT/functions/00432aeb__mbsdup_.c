
/* ==== _mbsdup_ @ 00432aeb ==== 
 * signature: char * __watcall _mbsdup_(undefined4 param_1, undefined4 param_2)
 * body: 00432aeb-00432b2b
 */

char * __watcall _mbsdup_(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  undefined8 *__return_storage_ptr__;
  undefined4 in_EBX;
  char *pcVar4;
  byte bVar5;
  
  bVar5 = 0;
  uVar3 = 0xffffffff;
  pcVar2 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  __return_storage_ptr__ = (undefined8 *)~uVar3;
  pcVar2 = (char *)malloc_(__return_storage_ptr__,param_2,in_EBX);
  if (pcVar2 != (char *)0x0) {
    pcVar4 = pcVar2;
    for (uVar3 = (uint)__return_storage_ptr__ >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)param_1;
      param_1 = param_1 + (uint)bVar5 * -8 + 4;
      pcVar4 = pcVar4 + (uint)bVar5 * -8 + 4;
    }
    for (uVar3 = (uint)__return_storage_ptr__ & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar4 = *param_1;
      param_1 = param_1 + (uint)bVar5 * -2 + 1;
      pcVar4 = pcVar4 + (uint)bVar5 * -2 + 1;
    }
  }
  return pcVar2;
}


