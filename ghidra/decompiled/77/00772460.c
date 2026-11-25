
bool __thiscall CSimpleFontString_StoreShadow118AndFlags11c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x118) = param_2;
  *(undefined4 *)(param_1 + 0x11c) = param_3;
  if (*(int *)(param_1 + 0xf8) == 0) {
    return true;
  }
  iVar1 = thunk_CGxFont_SetShadowExtentsOrNeg1(param_3);
  return iVar1 < 2;
}

