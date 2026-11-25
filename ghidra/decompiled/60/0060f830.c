
void __fastcall CSimpleFrame_SetInputBit2OnChain4e0(char param_1)

{
  uint uVar1;
  
  if (((DAT_00c4d92c & 1) != 0) || (uVar1 = DAT_00c4d92c, DAT_00c4d92c == 0)) {
    uVar1 = 0;
  }
  while (((uVar1 & 1) == 0 && (uVar1 != 0))) {
    if (param_1 == '\0') {
      CSimpleFrame_EnableInputBit(2,0xffffffff);
      uVar1 = *(uint *)(uVar1 + 0x4e0);
    }
    else {
      CSimpleFrame_DisableInputBit(2);
      uVar1 = *(uint *)(uVar1 + 0x4e0);
    }
  }
  return;
}

