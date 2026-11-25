
undefined4 __thiscall OsGuiTree_HandleTvnNotify(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 < -400) {
    if (param_2 == -0x191) {
      if ((param_1[1] & 0x40000U) != 0) {
        return 1;
      }
    }
    else {
      switch(param_2) {
      case -0x19c:
        switch(*(undefined2 *)(param_3 + 0xc)) {
        case 9:
          uVar3 = NotifyThis_InvokeOrKeep1(0xb,0);
          return uVar3;
        case 0xd:
          uVar3 = (**(code **)(*param_1 + 0x14))();
          return uVar3;
        case 0x1b:
          uVar3 = (**(code **)(*param_1 + 0x18))();
          return uVar3;
        case 0x2e:
          uVar3 = NotifyThis_InvokeOrKeep1(10,0);
          return uVar3;
        }
        break;
      case -0x19b:
      case -0x19a:
        if (param_2 == -0x19b) {
          iVar2 = Tvm_SetItemTextIfNonEmpty(*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x1c));
        }
        else {
          iVar2 = Tvm_LimitEditTextIfCallback(*(undefined4 *)(param_3 + 0x10));
        }
        if (iVar2 == 0) {
          if (param_2 == -0x19a) {
            (**(code **)(*param_1 + 0x18))();
            OsWindow_SetFocusIfSelected();
            return 1;
          }
          return 0;
        }
        break;
      case -0x199:
        OsGuiTree_PushImageClearRecord(*(undefined4 *)(param_3 + 0x14));
        uVar3 = OsGui_PairNotifyOrZero(param_2,param_3);
        return uVar3;
      case -0x197:
        OsGuiTree_BeginImageDrag(*(undefined4 *)(param_3 + 0x3c),*(undefined4 *)(param_3 + 0x60),
                     *(undefined4 *)(param_3 + 100));
        return 1;
      case -0x196:
        CallField70IfSet(*(undefined4 *)(param_3 + 0x3c));
        return 1;
      }
    }
  }
  else if (param_2 == -0xc) {
    if (*(int *)(param_3 + 0xc) == 1) {
      if (param_1[2] != 0) {
        (*(code *)PTR_FUN_008824e8)(*(undefined4 *)(param_1[2] + 4),0,0x20);
      }
      return 0x20;
    }
    if (*(int *)(param_3 + 0xc) == 0x10001) {
      uVar3 = *(undefined4 *)(param_3 + 0x24);
      iVar2 = Tvm_IsCaretOrStateSelected(uVar3);
      if (iVar2 == 0) {
        iVar2 = Tvm_RecordFromItemLParam(uVar3);
        uVar1 = *(uint *)(iVar2 + 4);
        if ((char)(uVar1 >> 0x18) != '\0') {
          *(uint *)(param_3 + 0x30) =
               ((uVar1 & 0xff) << 8 | uVar1 >> 8 & 0xff) << 8 | uVar1 >> 0x10 & 0xff;
        }
      }
    }
  }
  uVar3 = OsGui_PairNotifyOrZero(param_2,param_3);
  return uVar3;
}

