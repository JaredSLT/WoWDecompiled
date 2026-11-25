
uint __fastcall Player_C_UnitIsGray(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  uVar5 = 0x90;
  uVar4 = TheActivePlayerGetter(0x90);
  uVar2 = TheTypedLookup(uVar4,uVar5);
  if (((uVar2 != 0) && (param_1 != 0)) && ((*(uint *)(*(int *)(param_1 + 8) + 8) >> 4 & 1) == 0)) {
    iVar1 = *(int *)(*(int *)(uVar2 + 0x110) + 0x70);
    uVar2 = *(uint *)(param_1 + 0x110);
    iVar3 = iVar1 - *(int *)(uVar2 + 0x70);
    if (0 < iVar3) {
      uVar2 = iVar1 / 5;
      if (uVar2 < 0x14) {
        return (uint)(*(int *)(&DAT_0080ae98 + uVar2 * 4) < iVar3);
      }
      return (uint)(0xc < iVar3);
    }
  }
  return uVar2 & 0xffffff00;
}

