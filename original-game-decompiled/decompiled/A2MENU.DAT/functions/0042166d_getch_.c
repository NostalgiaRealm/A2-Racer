
/* ==== getch_ @ 0042166d ==== 
 * signature: undefined8 __watcall getch_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0042166d-004216e2
 */

undefined8 * __watcall
getch_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined8 *__return_storage_ptr___00;
  undefined4 extraout_EDX;
  undefined8 uVar2;
  DWORD DStack_14;
  
  puVar1 = DAT_004363c0;
  if (DAT_004363c0 == (undefined8 *)0x0) {
    if (DAT_00436228 == (code *)0x0) {
      uVar2 = (*(code *)PTR___NullExitRtn__00435f9c)();
      __return_storage_ptr___00 =
           (undefined8 *)__NTConsoleInput_((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
      GetConsoleMode(__return_storage_ptr___00,&DStack_14);
      SetConsoleMode(__return_storage_ptr___00,0);
      puVar1 = do_getch_(__return_storage_ptr___00,extraout_EDX,__return_storage_ptr___00);
      SetConsoleMode(__return_storage_ptr___00,DStack_14);
      (*(code *)PTR___NullExitRtn__00435fa0)();
    }
    else {
      (*DAT_004361f4)();
      puVar1 = (undefined8 *)(*DAT_00436228)();
    }
  }
  else {
    DAT_004363c0 = (undefined8 *)0x0;
  }
  return puVar1;
}


