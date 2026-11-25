
uint __thiscall Unit_GateFriendlyClick(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x110);
  if (((((*(uint *)(uVar2 + 0xa0) >> 0x14 & 1) == 0) &&
       (*(int *)(uVar2 + 0x10) == 0 && *(int *)(uVar2 + 0x14) == 0)) && (0 < *(int *)(uVar2 + 0x40))
      ) && (((cVar1 = Unit_C_ShapeshiftBit0Clear(), cVar1 == '\0' ||
             (((uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x110) + 0x212),
               (int)uVar2 <= DAT_00c0d778 &&
               (uVar2 = *(uint *)(DAT_00c0d774 + uVar2 * 4), uVar2 != 0)) &&
              ((*(byte *)(uVar2 + 0x2c) & 8) != 0)))) &&
            (((0 < *(int *)(*(int *)(param_2 + 0x110) + 0x40) ||
              (uVar2 = Unit_C_CacheFlagBit80(), (char)uVar2 != '\0')) &&
             ((uVar2 = *(uint *)(param_2 + 0x110),
              *(int *)(uVar2 + 0x10) == 0 && *(int *)(uVar2 + 0x14) == 0 &&
              (uVar2 = Unit_Return1OrGuidNonZeroIfFlagOff(), (char)uVar2 == '\0')))))))) {
    uVar2 = Unit_NotHostileWithNpcFlags(param_2);
    return uVar2;
  }
  return uVar2 & 0xffffff00;
}

