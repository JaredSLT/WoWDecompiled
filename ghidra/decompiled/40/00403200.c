
undefined4 Console_ApplyLogFilterWords(void)

{
  int iVar1;
  char local_50 [64];
  undefined4 local_10;
  undefined2 local_c;
  undefined1 local_8 [4];
  
  local_10 = DAT_0082ecc8;
  local_c = DAT_0082eccc;
  SStr_CopyTokenUntilDelim(local_8,local_50,0x40,&local_10,0);
  do {
    if (local_50[0] == '\0') {
      Console_StoreLogFilterMask();
      return 1;
    }
    switch(local_50[0]) {
    case 'A':
    case 'a':
      iVar1 = SStr_CmpNI(local_50,&PTR_LAB_0082e94c,0x7fffffff);
      if (iVar1 != 0) {
        iVar1 = SStr_CmpNI(local_50,s_animation_0082ecbc,0x7fffffff);
        break;
      }
      goto LAB_00403401;
    default:
      goto switchD_00403257_caseD_42;
    case 'E':
    case 'e':
      iVar1 = SStr_CmpNI(local_50,s_except_0082ecb4,0x7fffffff);
      break;
    case 'G':
    case 'g':
      iVar1 = SStr_CmpNI(local_50,s_general_0082ecac,0x7fffffff);
      break;
    case 'M':
    case 'm':
      iVar1 = SStr_CmpNI(local_50,s_models_0082ec98,0x7fffffff);
      if (iVar1 == 0) goto LAB_00403401;
      iVar1 = SStr_CmpNI(local_50,s_movement_0082ec8c,0x7fffffff);
      break;
    case 'O':
    case 'o':
      iVar1 = SStr_CmpNI(local_50,s_objects_0082ec84,0x7fffffff);
      break;
    case 'S':
    case 's':
      iVar1 = SStr_CmpNI(local_50,s_objects_0082ec84,0x7fffffff);
      break;
    case 'U':
    case 'u':
      iVar1 = SStr_CmpNI(local_50,&DAT_0082eca0,0x7fffffff);
      break;
    case 'W':
    case 'w':
      iVar1 = SStr_CmpNI(local_50,s_world_0082eca4,0x7fffffff);
    }
    if (iVar1 != 0) {
switchD_00403257_caseD_42:
      ConsoleClient_VWriteLineStack08(s_Unknown_filter__s_0082ec70,local_50);
      ConsoleClient_WriteLine();
      ConsoleClient_WriteLine();
      ConsoleClient_WriteLine();
      return 0;
    }
LAB_00403401:
    SStr_CopyTokenUntilDelim(local_8,local_50,0x40,&local_10,0);
  } while( true );
}

