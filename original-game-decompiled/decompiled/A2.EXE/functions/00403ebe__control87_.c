
/* ==== _control87_ @ 00403ebe ==== 
 * signature: uint __watcall _control87_(undefined4 param_1, uint param_2)
 * body: 00403ebe-00403f10
 */

uint __watcall _control87_(uint param_1,uint param_2)

{
  ushort in_FPUControlWord;
  undefined4 local_18;
  
  local_18 = 0;
  if ((DAT_00405ce4 != '\0') && (local_18 = (uint)in_FPUControlWord, param_2 != 0)) {
    local_18 = ~param_2 & local_18 | param_2 & param_1 & 0xffff;
  }
  return local_18;
}


