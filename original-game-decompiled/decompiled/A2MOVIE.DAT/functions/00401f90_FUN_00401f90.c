
/* ==== FUN_00401f90 @ 00401f90 ==== 
 * signature: char * __watcall FUN_00401f90(int param_1)
 * body: 00401f90-00402010
 */

char * __watcall FUN_00401f90(int param_1)

{
  int in_stack_00000004;
  
  if (in_stack_00000004 < -0x7ffbfeef) {
    if (in_stack_00000004 == -0x7ffbfef0) {
      return s_object_doesn_t_support_aggregati_0042b5e8;
    }
    if (in_stack_00000004 == -0x7fffbfff) {
      return s_this_function_is_not_supported_a_0042b6bc;
    }
  }
  else if (in_stack_00000004 < -0x7ff8ffa8) {
    if (in_stack_00000004 == -0x7ff8ffa9) {
      return s_invalid_parameters_passed_to_thi_0042b554;
    }
    if (in_stack_00000004 == -0x7ff8fff2) {
      return s_not_enough_memory_free_for_the_d_0042b60c;
    }
  }
  else {
    switch(in_stack_00000004) {
    case -0x7787fff6:
      return s_request_failed_because_resources_0042b4e0;
    case -0x7787ffce:
      return s_this_function_is_not_valid_for_t_0042b580;
    case -0x7787ffba:
      return s_caller_doesn_t_have_the_priority_0042b644;
    case -0x7787ff9c:
      return s_specified_format_is_not_supporte_0042b530;
    case -0x7787ff88:
      return s_no_sound_driver_is_installed_ava_0042b5c0;
    case -0x7787ff56:
      return s_unitialized_error___call_the_ini_0042b684;
    }
  }
  return s_error_unidentified_0042b6e8;
}


