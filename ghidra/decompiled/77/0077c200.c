
void __thiscall CSimpleEditBox_InsertKeyChar(int param_1,uint param_2)

{
  undefined1 local_c [8];
  
  if ((param_2 < 0x20) || (param_2 == 0x7f)) {
    if (param_2 == 9) {
      CSimpleEditBox_Step_2(&DAT_00879cb0,0,1,0);
      return;
    }
    if ((*(byte *)(param_1 + 0x318) & 2) == 0) {
      return;
    }
    if (param_2 != 10) {
      return;
    }
  }
  if (param_2 != 0x7c) {
    KeyBinding_WriteUtf8Codepoint();
    CSimpleEditBox_Step_2(local_c,0,1,0);
    return;
  }
  CSimpleEditBox_Step_2(&DAT_00879cac,0,1,0);
  return;
}

