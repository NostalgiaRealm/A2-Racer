
/* ==== get_pcx_info @ 0041609e ==== 
 * signature: undefined4 __watcall get_pcx_info(undefined4 param_1, int * param_2)
 * body: 0041609e-0041610d
 */

undefined4 __watcall get_pcx_info(undefined4 param_1,int *param_2)

{
  undefined8 *__return_storage_ptr__;
  undefined4 uVar1;
  int *in_EBX;
  int iStack_90;
  short sStack_8c;
  short sStack_8a;
  short sStack_88;
  short sStack_86;
  
  __return_storage_ptr__ = (undefined8 *)xvga_src_fopen(param_1);
  if (__return_storage_ptr__ == (undefined8 *)0x0) {
    uVar1 = 1000;
  }
  else {
    uVar1 = 1;
    fread_(&iStack_90,0x80);
    *in_EBX = ((int)sStack_86 - (int)sStack_8a) + 1;
    *param_2 = ((int)sStack_88 - (int)sStack_8c) + 1;
    xvga_src_fclose(__return_storage_ptr__,(int)sStack_88 - (int)sStack_8c,uVar1);
    uVar1 = 0;
  }
  return uVar1;
}


