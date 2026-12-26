
/* ==== _EFG_Format_ @ 00421033 ==== 
 * signature: undefined8 __watcall _EFG_Format_(undefined8 * __return_storage_ptr__, undefined4 param_1, int * param_2)
 * body: 00421033-0042111c
 */

undefined8 * __watcall _EFG_Format_(undefined8 *__return_storage_ptr__,int *param_1,int *param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  param_2[3] = 0;
  bVar2 = *(byte *)((int)param_2 + 0x15);
  iVar3 = 0;
  if (bVar2 < 0x47) {
    if (bVar2 < 0x45) {
      return __return_storage_ptr__;
    }
    if (0x45 < bVar2) goto LAB_00421094;
  }
  else {
    if (0x47 < bVar2) {
      if (bVar2 < 0x66) {
        if (bVar2 != 0x65) {
          return __return_storage_ptr__;
        }
        goto LAB_0042108f;
      }
      if (bVar2 < 0x67) goto LAB_00421094;
      if (bVar2 != 0x67) {
        return __return_storage_ptr__;
      }
    }
    if (param_2[2] == 0) {
      param_2[2] = 1;
    }
    bVar2 = bVar2 - 2;
  }
LAB_0042108f:
  iVar3 = 1;
LAB_00421094:
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 2);
  local_18 = *puVar1;
  local_14 = puVar1[1];
  if (param_2[2] == -1) {
    param_2[2] = 6;
  }
  _FtoS_(0,&local_18,0xff,iVar3,3,bVar2,*(byte *)((int)param_2 + 0x15) & 0x5f);
  if (*(char *)__return_storage_ptr__ == '*') {
    *(undefined1 *)((int)param_2 + 0x16) = 0x2a;
  }
  *(undefined1 *)((int)__return_storage_ptr__ + 0xff) = 0;
  for (; *(char *)__return_storage_ptr__ == ' ';
      __return_storage_ptr__ = (undefined8 *)((int)__return_storage_ptr__ + 1)) {
  }
  forcedecpt_(__return_storage_ptr__,(int)param_2);
  param_2[2] = -1;
  return (undefined8 *)(char *)__return_storage_ptr__;
}


