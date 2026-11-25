
void __thiscall
GfxTex_ShiftSizeToMipBase(int param_1,int param_2,uint *param_3,uint *param_4,uint *param_5,int *param_6)

{
  uint uVar1;
  int iVar2;
  
  *param_3 = *(uint *)(param_2 + 0x24);
  *param_4 = *(uint *)(param_2 + 0x28);
  uVar1 = *(uint *)(param_2 + 0x3c);
  if (((((uVar1 & 7) == 0) || ((uVar1 & 7) == 1)) || ((uVar1 & 0x40) != 0)) && ((uVar1 & 0x20) == 0)
     ) {
    *param_5 = 0;
    *param_6 = 1;
    return;
  }
  uVar1 = *(uint *)(param_2 + 0x24);
  if (*(uint *)(param_2 + 0x24) <= *(uint *)(param_2 + 0x28)) {
    uVar1 = *(uint *)(param_2 + 0x28);
  }
  *param_6 = 1;
  if (uVar1 != 1) {
    iVar2 = 1;
    do {
      uVar1 = uVar1 >> 1;
      iVar2 = iVar2 + 1;
    } while (uVar1 != 1);
    *param_6 = iVar2;
  }
  uVar1 = *(uint *)(param_1 + 0x31c);
  if (*param_6 - 1U <= *(uint *)(param_1 + 0x31c)) {
    uVar1 = *param_6 - 1U;
  }
  *param_5 = uVar1;
  *param_3 = *param_3 >> ((byte)uVar1 & 0x1f);
  *param_4 = *param_4 >> ((byte)*param_5 & 0x1f);
  if (((byte)*(undefined4 *)(param_2 + 0x3c) & 0x20) == 0x20) {
    *param_6 = *param_5 + 1;
  }
  return;
}

