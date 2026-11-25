
bool __fastcall TheWindowProcedure_ModifierDown(int param_1)

{
  ushort uVar1;
  
  if (param_1 == 0) {
    uVar1 = GetKeyState(0x11);
    return (uVar1 & 0xf000) != 0;
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      return false;
    }
    uVar1 = GetKeyState(0x12);
    return (uVar1 & 0xf000) != 0;
  }
  uVar1 = GetKeyState(0x10);
  return (uVar1 & 0xf000) != 0;
}

