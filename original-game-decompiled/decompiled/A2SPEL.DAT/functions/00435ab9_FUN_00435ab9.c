
/* ==== FUN_00435ab9 @ 00435ab9 ==== 
 * signature: undefined __watcall FUN_00435ab9(undefined4 param_1, undefined4 param_2, LPCSTR param_3, va_list param_4)
 * body: 00435ab9-00435ab9
 */

void __watcall FUN_00435ab9(undefined4 param_1,undefined4 param_2,LPCSTR param_3,va_list param_4)

{
  LPCSTR in_stack_00000004;
  va_list in_stack_00000008;
  CHAR aCStack_10c [256];
  undefined4 uStack_c;
  va_list pcStack_8;
  LPCSTR pCStack_4;
  
  aCStack_10c[0] = '\0';
  uStack_c = param_2;
  pcStack_8 = param_4;
  pCStack_4 = param_3;
  wvsprintfA(aCStack_10c,in_stack_00000004,in_stack_00000008);
  lstrcatA(aCStack_10c,(LPCSTR)0x455c8a);
  lstrcpyA((LPSTR)0x48123c,aCStack_10c);
  return;
}


