
/* ==== _splitpath_ @ 0041a8f5 ==== 
 * signature: undefined __fastcall _splitpath_(undefined4 param_1, byte * param_2)
 * body: 0041a8f5-0041a9cd
 */

void __fastcall _splitpath_(int param_1,byte *param_2)

{
  byte bVar1;
  byte *in_EAX;
  uint uVar2;
  int unaff_EBX;
  int iVar3;
  byte *pbVar4;
  byte *__return_storage_ptr__;
  byte *pbVar5;
  byte *pbVar6;
  int in_stack_00000004;
  
  iVar3 = unaff_EBX;
  if ((*in_EAX == 0) || (in_EAX[1] != 0x3a)) {
    pbVar5 = in_EAX;
    if (param_2 != (byte *)0x0) {
      *param_2 = 0;
    }
  }
  else {
    if (param_2 != (byte *)0x0) {
      bVar1 = *in_EAX;
      param_2[1] = 0x3a;
      param_2[2] = 0;
      *param_2 = bVar1;
    }
    in_EAX = in_EAX + 2;
    pbVar5 = in_EAX;
  }
  do {
    pbVar4 = pbVar5;
    pbVar5 = pbVar4;
    pbVar6 = (byte *)0x0;
    do {
      while( true ) {
        __return_storage_ptr__ = pbVar5;
        if (*__return_storage_ptr__ == 0) {
          copypart_(unaff_EBX,(char *)in_EAX);
          if (pbVar6 == (byte *)0x0) {
            pbVar6 = __return_storage_ptr__;
          }
          copypart_(param_1,(char *)pbVar4);
          copypart_(in_stack_00000004,(char *)pbVar6);
          return;
        }
        param_2 = (byte *)_mbptov_((undefined8 *)__return_storage_ptr__,param_2,iVar3);
        if (param_2 != (byte *)0x2e) break;
        pbVar5 = __return_storage_ptr__ + 1;
        pbVar6 = __return_storage_ptr__;
      }
      if (DAT_00436504 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (uint)((&DAT_00436509)[*__return_storage_ptr__] & 1);
      }
      pbVar5 = __return_storage_ptr__ + uVar2 + 1;
    } while ((param_2 != (byte *)0x5c) && (param_2 != (byte *)0x2f));
  } while( true );
}


