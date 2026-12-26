
/* ==== get_pcx_info @ 00418052 ==== 
 * signature: undefined8 __watcall get_pcx_info(undefined8 * __return_storage_ptr__, undefined4 param_1, int * param_2)
 * body: 00418052-004180c1
 */

undefined8 * __watcall get_pcx_info(undefined8 *__return_storage_ptr__,int *param_1,int *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iStack_90;
  short local_8c;
  short sStack_8a;
  short local_88;
  short sStack_86;
  
  puVar1 = xvga_src_fopen(__return_storage_ptr__,param_1,param_2);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x3e8;
  }
  else {
    uVar2 = 1;
    fread_(&iStack_90,0x80);
    *param_2 = ((int)sStack_86 - (int)sStack_8a) + 1;
    *param_1 = ((int)local_88 - (int)local_8c) + 1;
    xvga_src_fclose(puVar1,(int)local_88 - (int)local_8c,uVar2);
    puVar1 = (undefined8 *)0x0;
  }
  return puVar1;
}


