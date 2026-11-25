
void __fastcall Lua_lua_pcall(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int local_c;
  undefined4 local_8;
  
  if (param_4 == 0) {
    iVar1 = 0;
  }
  else {
    if (param_4 < 1) {
      if (param_4 < -9999) {
        if (param_4 == -0x2711) {
          iVar1 = param_1 + 0x40;
        }
        else if (param_4 == -10000) {
          iVar1 = *(int *)(param_1 + 0x10) + 0x30;
        }
        else {
          iVar1 = *(int *)(*(int *)(param_1 + 0xc) + -8);
          if ((int)(uint)*(byte *)(iVar1 + 7) < -0x2711 - param_4) {
            iVar1 = 0;
          }
          else {
            iVar1 = (-0x2711 - param_4) * 0x10 + iVar1;
          }
        }
      }
      else {
        iVar1 = param_4 * 0x10 + *(int *)(param_1 + 8);
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 0xc) + -0x10 + param_4 * 0x10;
    }
    iVar1 = iVar1 - *(int *)(param_1 + 0x1c);
  }
  local_c = *(int *)(param_1 + 8) + (param_2 + 1) * -0x10;
  local_8 = param_3;
  luaD_pcall(&local_c,local_c - *(int *)(param_1 + 0x1c),iVar1);
  return;
}

