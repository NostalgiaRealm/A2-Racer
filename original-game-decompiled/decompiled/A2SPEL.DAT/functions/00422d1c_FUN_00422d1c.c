
/* ==== FUN_00422d1c @ 00422d1c ==== 
 * signature: undefined8 __watcall FUN_00422d1c(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00422d1c-00422d95
 */

undefined8 * __watcall
FUN_00422d1c(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  undefined8 *__return_storage_ptr___00;
  float *extraout_EDX;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 extraout_ST0;
  float10 fVar5;
  
  fVar1 = *(float *)__return_storage_ptr__;
  __return_storage_ptr___00 = *(undefined8 **)(__return_storage_ptr__ + 1);
  if (((ABS(fVar1) != 0.0) || (ABS(*(float *)((int)__return_storage_ptr__ + 4)) != 0.0)) ||
     (((uint)__return_storage_ptr___00 & 0x7fffffff) != 0)) {
    fVar2 = (float10)fVar1;
    fVar3 = (float10)*(float *)((int)__return_storage_ptr__ + 4);
    fVar4 = (float10)(float)__return_storage_ptr___00;
    FUN_0042c296(__return_storage_ptr___00,__return_storage_ptr__,fVar1);
    fVar5 = (float10)1 / extraout_ST0;
    *extraout_EDX = (float)(fVar2 * fVar5);
    extraout_EDX[1] = (float)(fVar3 * fVar5);
    extraout_EDX[2] = (float)(fVar4 * fVar5);
    __return_storage_ptr__ = (undefined8 *)extraout_EDX;
  }
  return (undefined8 *)(float *)__return_storage_ptr__;
}


