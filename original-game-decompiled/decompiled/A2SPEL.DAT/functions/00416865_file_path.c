
/* ==== file_path @ 00416865 ==== 
 * signature: undefined __watcall file_path(void)
 * body: 00416865-00416906
 */

void __watcall file_path(void)

{
  byte *pbVar1;
  undefined4 in_EAX;
  undefined8 *__return_storage_ptr__;
  undefined4 extraout_EDX;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auStack_310 [512];
  byte local_110 [256];
  byte local_10 [4];
  
  _splitpath_(auStack_310,local_10);
  puVar2 = &DAT_004482cb;
  uVar3 = _makepath_((int)auStack_310,&DAT_004482cc,local_110);
  debugmsg((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),&DAT_004482cb);
  __return_storage_ptr__ = (undefined8 *)fopen_(in_EAX,&DAT_004482d6);
  pbVar1 = DAT_004760b8;
  if (__return_storage_ptr__ == (undefined8 *)0x0) {
    uVar3 = _makepath_((int)auStack_310,&DAT_004760bc,local_110);
    debugmsg((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),pbVar1);
  }
  else {
    fclose_(__return_storage_ptr__,extraout_EDX,puVar2);
  }
  return;
}


