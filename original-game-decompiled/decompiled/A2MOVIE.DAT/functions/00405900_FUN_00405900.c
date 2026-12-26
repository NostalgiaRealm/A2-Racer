
/* ==== FUN_00405900 @ 00405900 ==== 
 * signature: undefined __thiscall FUN_00405900(void * this, LPCSTR param_1)
 * body: 00405900-00405920;00405922-0040592a
 */

void __thiscall FUN_00405900(void *this,LPCSTR param_1)

{
  LPCSTR in_EDX;
  undefined4 unaff_EBX;
  
  if (*(void **)((int)this + 8) == (void *)0x0) {
    FUN_0040e380((int *)param_1,in_EDX,unaff_EBX);
    return;
  }
  FUN_0040e630(*(void **)((int)this + 8),param_1,unaff_EBX);
  return;
}


