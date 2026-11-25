
void __thiscall CSimpleFrame_RunOnDragStartIfSet(int *param_1,undefined4 param_2)

{
  if (param_1[0xca] != 0) {
    if (param_1[0xcb] == 0) {
      (**(code **)(*param_1 + 0x9c))(1,0);
    }
    if (param_1[0xca] != 0) {
      CSimpleFrame_RunOnDragStart(param_2);
    }
  }
  return;
}

