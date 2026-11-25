
void __fastcall Socket_ReportWSAError(undefined4 param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 local_84 [127];
  undefined1 local_5;
  
  uVar1 = Ordinal_111();
  switch(uVar1) {
  case 0x2714:
    pcVar2 = s_The_blocking_Windows_Socket_1_1_c_0085f0b0;
    goto LAB_005bd36d;
  default:
    Crt_snprintf(local_84,0x80,s_Unknown_socket_error__d_0085eacc,uVar1);
    break;
  case 0x271d:
    Crt_snprintf(local_84,0x80,s_An_attempt_was_made_to_access_a_s_0085f198);
    break;
  case 0x271e:
    Crt_snprintf(local_84,0x80,s_The_name_or_namelen_parameter_is_0085ef18);
    break;
  case 0x2726:
    Crt_snprintf(local_84,0x80,s_The_socket_is_already_bound_to_a_0085ee78);
    break;
  case 0x2728:
    Crt_snprintf(local_84,0x80,s_No_more_socket_descriptors_are_a_0085ece8);
    break;
  case 0x2733:
    pcVar2 = s_The_socket_is_marked_as_nonblock_0085eb98;
    goto LAB_005bd36d;
  case 0x2734:
    pcVar2 = s_A_blocking_Windows_Sockets_1_1_c_0085ed18;
    goto LAB_005bd36d;
  case 0x2735:
    pcVar2 = s_A_nonblocking_connect_call_is_in_0085eed0;
    goto LAB_005bd36d;
  case 0x2736:
    pcVar2 = s_The_descriptor_is_not_a_socket__0085ec80;
    goto LAB_005bd36d;
  case 0x2739:
    Crt_snprintf(local_84,0x80,s_The_specified_protocol_is_the_wr_0085eb2c);
    break;
  case 0x273b:
    Crt_snprintf(local_84,0x80,s_The_specified_protocol_is_not_su_0085eb68);
    break;
  case 0x273c:
    pcVar2 = s_The_specified_socket_type_is_not_0085eae8;
    goto LAB_005bd36d;
  case 0x273d:
    Crt_snprintf(local_84,0x80,s_The_referenced_socket_is_not_a_t_0085ebf0);
    break;
  case 0x273f:
    Crt_snprintf(local_84,0x80,s_The_specified_address_family_is_n_0085edc0);
    break;
  case 0x2740:
    Crt_snprintf(local_84,0x80,s_A_process_on_the_machine_is_alre_0085f108);
    break;
  case 0x2741:
    Crt_snprintf(local_84,0x80,s_The_specified_address_is_not_a_v_0085f06c);
    break;
  case 0x2742:
    pcVar2 = s_The_network_subsystem_or_the_ass_0085f1f0;
    goto LAB_005bd36d;
  case 0x2743:
    pcVar2 = s_The_network_cannot_be_reached_fr_0085edf0;
LAB_005bd36d:
    Crt_snprintf(local_84,0x80,pcVar2);
    break;
  case 0x2747:
    Crt_snprintf(local_84,0x80,s_No_buffer_space_is_available__Th_0085eca0);
    break;
  case 0x2748:
    Crt_snprintf(local_84,0x80,s_The_socket_is_already_connected___0085ee30);
    break;
  case 0x274c:
    Crt_snprintf(local_84,0x80,s_Attempt_to_connect_timed_out_wit_0085ec40);
    break;
  case 0x274d:
    Crt_snprintf(local_84,0x80,s_The_attempt_to_connect_was_force_0085ed90);
    break;
  case 0x276d:
    Crt_snprintf(local_84,0x80,s_A_successful_WSAStartup_call_mus_0085f238);
  }
  local_5 = 0;
  SErr_FatalViaStack08(s__s___s_0085eac4,param_1,local_84);
  return;
}

