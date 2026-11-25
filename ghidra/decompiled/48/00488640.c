
undefined4 Binding_MatchKeyName(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 != 0) {
    pcVar4 = (char *)lua_tostring_Index2adr();
    iVar3 = SStr_Len(pcVar4);
    if (iVar3 == 1) {
      cVar2 = *pcVar4;
      if (('/' < cVar2) && (cVar2 < ':')) {
        Binding_StoreMatchedKey();
        return 0;
      }
      if ((((cVar2 < 'A') || ('Z' < cVar2)) && ('`' < cVar2)) && (cVar2 < '{')) {
        Crt_LockSlotLazyInit_3((int)cVar2);
        Binding_StoreMatchedKey();
        return 0;
      }
      Binding_StoreMatchedKey();
      return 0;
    }
    iVar3 = Crt_LockSlotLazyInit_3((int)*pcVar4);
    if (iVar3 == 0x46) {
      iVar3 = Crt_isdigit((int)pcVar4[1]);
      if (iVar3 != 0) {
        SStr_AtoiSigned(pcVar4 + 1);
        Binding_StoreMatchedKey();
        return 0;
      }
    }
    uVar5 = SStr_Len(s_NUMPAD_008422b8);
    iVar3 = SStr_CmpNI(pcVar4,s_NUMPAD_008422b8,uVar5);
    if (iVar3 == 0) {
      iVar3 = SStr_Len(s_NUMPAD_008422b8);
      pcVar4 = pcVar4 + iVar3;
      cVar2 = *pcVar4;
      while (cVar2 == ' ') {
        pcVar1 = pcVar4 + 1;
        pcVar4 = pcVar4 + 1;
        cVar2 = *pcVar1;
      }
      iVar3 = Crt_isdigit((int)*pcVar4);
      if (iVar3 != 0) {
        Binding_StoreMatchedKey();
        return 0;
      }
      iVar3 = SStr_CmpNI(pcVar4,&DAT_008422b0,0x7fffffff);
      if ((iVar3 == 0) || (*pcVar4 == '+')) {
        Binding_StoreMatchedKey();
        return 0;
      }
      iVar3 = SStr_CmpNI(pcVar4,s_MINUS_008422a8,0x7fffffff);
      if ((iVar3 == 0) || (*pcVar4 == '-')) {
        Binding_StoreMatchedKey();
        return 0;
      }
      iVar3 = SStr_CmpNI(pcVar4,s_MULTIPLY_0084229c,0x7fffffff);
      if ((iVar3 == 0) || (*pcVar4 == '*')) {
        Binding_StoreMatchedKey();
        return 0;
      }
      iVar3 = SStr_CmpNI(pcVar4,s_DIVIDE_00842294,0x7fffffff);
      if ((iVar3 == 0) || (*pcVar4 == '/')) {
        Binding_StoreMatchedKey();
        return 0;
      }
      iVar3 = SStr_CmpNI(pcVar4,s_DECIMAL_0084228c,0x7fffffff);
      if ((iVar3 == 0) || (*pcVar4 == '.')) {
        Binding_StoreMatchedKey();
        return 0;
      }
      iVar3 = SStr_CmpNI(pcVar4,s_EQUALS_00842284,0x7fffffff);
      if ((iVar3 == 0) || (*pcVar4 == '=')) {
        Binding_StoreMatchedKey();
        return 0;
      }
    }
    else {
      iVar3 = SStr_CmpNI(pcVar4,s_ESCAPE_0084227c,0x7fffffff);
      if (iVar3 == 0) {
        Binding_StoreMatchedKey();
        return 0;
      }
      iVar3 = SStr_CmpNI(pcVar4,s_ENTER_00842274,0x7fffffff);
      if (iVar3 == 0) {
        Binding_StoreMatchedKey();
        return 0;
      }
      iVar3 = SStr_CmpNI(pcVar4,s_BACKSPACE_00842268,0x7fffffff);
      if (iVar3 == 0) {
        Binding_StoreMatchedKey();
        return 0;
      }
      iVar3 = SStr_CmpNI(pcVar4,&DAT_00842264,0x7fffffff);
      if (iVar3 == 0) {
        Binding_StoreMatchedKey();
        return 0;
      }
      iVar3 = SStr_CmpNI(pcVar4,&DAT_0084225c,0x7fffffff);
      if (iVar3 == 0) {
        Binding_StoreMatchedKey();
        return 0;
      }
      iVar3 = SStr_CmpNI(pcVar4,&DAT_00842258,0x7fffffff);
      if (iVar3 == 0) {
        Binding_StoreMatchedKey();
        return 0;
      }
      iVar3 = SStr_CmpNI(pcVar4,s_RIGHT_00842250,0x7fffffff);
      if (iVar3 == 0) {
        Binding_StoreMatchedKey();
        return 0;
      }
      iVar3 = SStr_CmpNI(pcVar4,&DAT_00842248,0x7fffffff);
      if (iVar3 == 0) {
        Binding_StoreMatchedKey();
        return 0;
      }
      iVar3 = SStr_CmpNI(pcVar4,s_INSERT_00842240,0x7fffffff);
      if (iVar3 == 0) {
        Binding_StoreMatchedKey();
        return 0;
      }
      iVar3 = SStr_CmpNI(pcVar4,s_DELETE_00842238,0x7fffffff);
      if (iVar3 == 0) {
        Binding_StoreMatchedKey();
        return 0;
      }
      iVar3 = SStr_CmpNI(pcVar4,&DAT_00842230,0x7fffffff);
      if (iVar3 == 0) {
        Binding_StoreMatchedKey();
        return 0;
      }
      iVar3 = SStr_CmpNI(pcVar4,&DAT_0084222c,0x7fffffff);
      if (iVar3 == 0) {
        Binding_StoreMatchedKey();
        return 0;
      }
      iVar3 = SStr_CmpNI(pcVar4,s_PAGEUP_00842224,0x7fffffff);
      if (iVar3 == 0) {
        Binding_StoreMatchedKey();
        return 0;
      }
      iVar3 = SStr_CmpNI(pcVar4,s_PAGEDOWN_00842218,0x7fffffff);
      if (iVar3 == 0) {
        Binding_StoreMatchedKey();
        return 0;
      }
      iVar3 = SStr_CmpNI(pcVar4,s_NUMLOCK_00842210,0x7fffffff);
      if (iVar3 == 0) {
        Binding_StoreMatchedKey();
        return 0;
      }
      SStr_CmpNI(pcVar4,s_PRINTSCREEN_00842204,0x7fffffff);
    }
  }
  Binding_StoreMatchedKey();
  return 0;
}

