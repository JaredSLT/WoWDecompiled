
undefined4 __fastcall FT_Size_StorePixelScalesOrErr23(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x58), iVar1 == 0)) ||
     (*(int *)(param_1 + 0x60) == 0)) {
    return 0x23;
  }
  iVar5 = param_3;
  if ((param_2 != 0) && (iVar5 = param_2, param_3 == 0)) {
    param_3 = param_2;
  }
  if (param_4 == 0) {
    param_4 = 0x48;
  }
  if (param_5 == 0) {
    param_5 = 0x48;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x60) + 0x14);
  if (iVar5 < 0x40) {
    iVar5 = 0x40;
  }
  if (param_3 < 0x40) {
    param_3 = 0x40;
  }
  *(short *)(iVar1 + 0xc) = (short)((int)((uint)(iVar5 * param_4) / 0x48 + 0x20) >> 6);
  *(short *)(iVar1 + 0xe) = (short)((int)((uint)(param_3 * param_5) / 0x48 + 0x20) >> 6);
  *(undefined4 *)(iVar1 + 0x10) = 0x10000;
  *(undefined4 *)(iVar1 + 0x14) = 0x10000;
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    uVar4 = FT_DivFixShift16();
    *(undefined4 *)(iVar1 + 0x10) = uVar4;
    uVar4 = FT_DivFixShift16();
    *(undefined4 *)(iVar1 + 0x14) = uVar4;
    Fixed16_AlignFourExtents();
  }
  pcVar3 = *(code **)(iVar2 + 0x48);
  if (pcVar3 == (code *)0x0) {
    return 0;
  }
  uVar4 = (*pcVar3)(param_3,param_4,param_5);
  return uVar4;
}

