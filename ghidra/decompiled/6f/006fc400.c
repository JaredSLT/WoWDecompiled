
bool __fastcall luaG_checkopenop(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0xc) + 4 + param_2 * 4);
  uVar2 = uVar1 & 0x3f;
  if (0x18 < uVar2) {
    if (uVar2 < 0x1c) {
      return (uVar1 & 0xff8000) == 0;
    }
    if (uVar2 == 0x20) {
      return true;
    }
  }
  return false;
}

