
undefined4 __thiscall CSimpleEditBox_Step(int param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char local_204 [512];
  
  if (*(int *)(param_1 + 0xd4) == 0) {
    return 0;
  }
  if ((DAT_00cf4dc8 == 0) && ((*(byte *)(param_1 + 0x318) & 1) != 0)) {
    CSimpleEditBox_TakeFocusNotifyIme();
  }
  else if (param_1 != DAT_00cf4dc8) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x318) & 8) == 0) {
    switch(*(undefined4 *)(param_2 + 0x10)) {
    case 0:
      CSimpleEditBox_SyncImeConversionMode();
      break;
    case 1:
      *(undefined4 *)(param_1 + 0x364) = 0;
      *(undefined4 *)(param_1 + 0x3cc) = 1;
      return 1;
    case 2:
      if ((*(byte *)(param_2 + 0x18) & 4) != 0) {
        thunk_OsIme_CompositionToUtf8B();
        pcVar4 = local_204;
        while (local_204[0] != '\0') {
          uVar2 = KeyBinding_NextUtf8Codepoint();
          CSimpleEditBox_InsertKeyChar(uVar2);
          pcVar1 = pcVar4 + param_2;
          pcVar4 = pcVar4 + param_2;
          local_204[0] = *pcVar1;
        }
      }
      if ((*(byte *)(param_2 + 0x18) & 2) != 0) {
        thunk_OsIme_CompositionToUtf8();
        CSimpleEditBox_Step_2(local_204,0,0,1);
      }
      if ((*(byte *)(param_2 + 0x18) & 1) != 0) {
        CSimpleEditBox_PlaceCursorFromImeClauses();
        return 1;
      }
      break;
    case 3:
    case 4:
      iVar3 = CSimpleEditBox_UpdateImeCandidates(*(undefined4 *)(param_2 + 0x18));
      if (iVar3 != 0) {
        SetChild3e0DwordD0Vcall88();
        return 1;
      }
      ClearChild3e0DwordD0Vcall84();
      return 1;
    case 5:
    case 6:
      ClearChild3e0DwordD0Vcall84();
      *(undefined4 *)(param_1 + 0x3cc) = 0;
      return 1;
    }
  }
  return 1;
}

