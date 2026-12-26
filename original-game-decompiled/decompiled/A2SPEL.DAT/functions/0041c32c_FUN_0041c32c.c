
/* ==== FUN_0041c32c @ 0041c32c ==== 
 * signature: undefined8 __watcall FUN_0041c32c(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041c32c-0041c438
 */

undefined8 * __watcall
FUN_0041c32c(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  switch((int)__return_storage_ptr__ + 0x7789fd44) {
  case 0:
    return (undefined8 *)s_Bad_major_version_0044b77c;
  case 1:
    return (undefined8 *)s_Bad_minor_version_0044b78e;
  default:
    puVar1 = dd_error_string(__return_storage_ptr__,(int)__return_storage_ptr__ + 0x7789fd44,param_2
                            );
    return puVar1;
  case 10:
    return (undefined8 *)s_create_execute_failed_0044b7b7;
  case 0xb:
    return (undefined8 *)s_destroy_execute_failed_0044b7cd;
  case 0xc:
    return (undefined8 *)s_execute_lock_failed_0044b7f3;
  case 0xd:
    return (undefined8 *)s_execute_unlock_failed_0044b829;
  case 0xe:
    return (undefined8 *)s_execute_locked_0044b807;
  case 0xf:
    return (undefined8 *)s_execute_not_locked_0044b816;
  case 0x10:
    return (undefined8 *)s_execute_failed_0044b7e4;
  case 0x11:
    return (undefined8 *)s_clipped_execute_failed_0044b7a0;
  case 0x14:
    return (undefined8 *)s_No_texture_support_0044b9ef;
  case 0x15:
    return (undefined8 *)s_Create_texture_failed_0044b970;
  case 0x16:
    return (undefined8 *)s_Destroy_texture_failed_0044b986;
  case 0x17:
    return (undefined8 *)s_Texture_lock_failed_0044b9cc;
  case 0x18:
    return (undefined8 *)s_Texture_unlock_failed_0044ba29;
  case 0x19:
    return (undefined8 *)s_Texture_load_failed_0044b9b8;
  case 0x1a:
    return (undefined8 *)s_Texture_swap_failed_0044ba15;
  case 0x1b:
    return (undefined8 *)s_Texture_locked_0044b9e0;
  case 0x1c:
    return (undefined8 *)s_Texture_not_locked_0044ba02;
  case 0x1d:
    return (undefined8 *)s_Get_texture_surface_failed_0044b99d;
  case 0x1e:
    return (undefined8 *)s_Matrix_create_failed_0044b8b1;
  case 0x1f:
    return (undefined8 *)s_Matrix_destroy_failed_0044b8c6;
  case 0x20:
    return (undefined8 *)s_Matrix_set_data_failed_0044b8f3;
  case 0x21:
    return (undefined8 *)s_Matrix_get_data_failed_0044b8dc;
  case 0x22:
    return (undefined8 *)s_Set_viewport_failed_0044b95c;
  case 0x28:
    return (undefined8 *)s_Material_create_failed_0044b850;
  case 0x29:
    return (undefined8 *)s_Material_destroy_failed_0044b867;
  case 0x2a:
    return (undefined8 *)s_Material_set_data_failed_0044b898;
  case 0x2b:
    return (undefined8 *)s_Material_get_data_failed_0044b87f;
  case 0x32:
    return (undefined8 *)s_Light_set_failed_0044b83f;
  case 0x3c:
    return (undefined8 *)s_Scene_in_scene_error_0044b92e;
  case 0x3d:
    return (undefined8 *)s_Scene_not_in_scene_error_0044b943;
  case 0x3e:
    return (undefined8 *)s_Scene_begin_failed_0044b90a;
  case 0x3f:
    return (undefined8 *)s_Scene_end_failed_0044b91d;
  }
}


