
int __thiscall CSimpleFrame_MouseDownThenHitTest(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = CSimpleFrame_RunOnMouseDown(param_2);
  if ((iVar1 == 0) && (param_1[0xca] != 0)) {
    local_c = *(undefined4 *)(param_2 + 0x24);
    local_8 = *(undefined4 *)(param_2 + 0x28);
    if ((param_1[0xcc] & (*(uint *)(param_2 + 0x14) << 8 | *(uint *)(param_2 + 0x14))) != 0) {
      iVar2 = CSimpleFrame_HitTestRectOrParent(&local_c);
      if (iVar2 != 0) {
        iVar1 = 1;
        if ((*(uint *)(param_2 + 0x14) & param_1[0xcc]) != 0) {
          DAT_00cf4da0 = 1;
          (**(code **)(*param_1 + 0x94))(*(undefined4 *)(param_2 + 0x14),0);
          DAT_00cf4da0 = 0;
        }
        if ((param_1[0xcb] == 0) && (param_1[0xca] != 0)) {
          (**(code **)(*param_1 + 0x9c))(2,0);
        }
      }
    }
  }
  return iVar1;
}

