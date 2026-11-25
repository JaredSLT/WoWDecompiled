
void __fastcall
FontGlyph_PlaceVertical(int param_1,int *param_2,uint *param_3,uint param_4,int param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  if (param_4 < param_6) {
    uVar3 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x54) + 0x68);
    if (param_5 < iVar1) {
      uVar3 = 0;
      iVar2 = iVar1 - param_5;
    }
    else {
      uVar3 = param_5 - iVar1;
    }
  }
  uVar3 = uVar3 & ((int)uVar3 < 1) - 1;
  if ((int)(param_4 - param_6) < (int)uVar3) {
    *param_2 = (param_4 - uVar3) - param_6;
    *param_3 = param_4 - param_6;
    return;
  }
  *param_2 = iVar2;
  *param_3 = uVar3;
  return;
}

