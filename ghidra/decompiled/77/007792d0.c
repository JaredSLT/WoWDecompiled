
uint __thiscall CSimpleFrame_MouseUpThenDoubleClickIfCa2(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = CSimpleFrame_RunOnMouseUp(param_2);
  if (((uVar1 == 0) && (param_1[0xca] != 0)) && (uVar1 = (uint)(param_1[0xca] == 2), uVar1 != 0)) {
    local_c = *(undefined4 *)(param_2 + 0x24);
    local_8 = *(undefined4 *)(param_2 + 0x28);
    if ((((param_1[0xcc] & (*(uint *)(param_2 + 0x14) << 8 | *(uint *)(param_2 + 0x14))) != 0) &&
        (iVar2 = CSimpleFrame_HitTestRectOrParent(&local_c), iVar2 != 0)) &&
       ((param_1[0xcc] & *(int *)(param_2 + 0x14) << 8) != 0)) {
      DAT_00cf4da0 = 1;
      iVar2 = thunk_ServerLink_TruncTickOrTsc();
      if (((param_1[0x135] == 0) || (param_1[0xcd] == 0)) || (300 < (uint)(iVar2 - param_1[0xcd])))
      {
        (**(code **)(*param_1 + 0x94))(*(undefined4 *)(param_2 + 0x14),0);
        param_1[0xcd] = iVar2;
      }
      else {
        (**(code **)(*param_1 + 0x98))(*(undefined4 *)(param_2 + 0x14),0);
        param_1[0xcd] = 0;
      }
      DAT_00cf4da0 = 0;
    }
    if ((param_1[0xcb] == 0) && (param_1[0xca] != 0)) {
      (**(code **)(*param_1 + 0x9c))(1,0);
    }
  }
  return uVar1;
}

