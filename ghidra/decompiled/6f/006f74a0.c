
void __fastcall Lua_GC_MarkLinkGrayByType(int *param_1,int param_2)

{
  uint uVar1;
  
  *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) | 1;
  uVar1 = *(byte *)(param_2 + 4) - 5;
  if (4 < uVar1) {
    return;
  }
  while( true ) {
    switch(*(undefined4 *)(&switchD_006f74b0::switchdataD_006f74f4 + uVar1 * 4)) {
    case 0x6f74d1:
      *(int *)(param_2 + 8) = *param_1;
      *param_1 = param_2;
      return;
    case 0x6f74d9:
      *(int *)(param_2 + 0x18) = *param_1;
      *param_1 = param_2;
      return;
    case 0x6f74e1:
      *(int *)(param_2 + 0x54) = *param_1;
      *param_1 = param_2;
      return;
    case 0x6f74e9:
      *(int *)(param_2 + 0x40) = *param_1;
      *param_1 = param_2;
      return;
    }
    param_2 = *(int *)(param_2 + 8);
    if ((*(byte *)(param_2 + 5) & 0x11) != 0) break;
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) | 1;
    uVar1 = *(byte *)(param_2 + 4) - 5;
    if (4 < uVar1) {
      return;
    }
  }
  return;
}

