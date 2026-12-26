
/* ==== FUN_00401330 @ 00401330 ==== 
 * signature: undefined4 __thiscall FUN_00401330(void * this, undefined4 param_1)
 * body: 00401330-0040134c;00401364-0040136a
 */

undefined4 __thiscall FUN_00401330(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Ordinal_14(param_1,0xfe000,0xffffffff);
  *(int *)this = iVar1;
  if (iVar1 == 0) {
    FUN_00408060((char *)0x0);
    return 1000;
  }
  return 0;
}


