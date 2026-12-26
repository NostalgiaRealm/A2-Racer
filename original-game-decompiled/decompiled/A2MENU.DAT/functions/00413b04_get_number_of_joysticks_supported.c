
/* ==== get_number_of_joysticks_supported @ 00413b04 ==== 
 * signature: undefined __watcall get_number_of_joysticks_supported(void)
 * body: 00413b04-00413b0f
 */

void __watcall get_number_of_joysticks_supported(void)

{
  joyGetNumDevs();
  return;
}


