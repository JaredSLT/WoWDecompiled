
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __fastcall CGxFont_CommitScaledSlotOrFail(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  float fStack_8;
  
  iVar1 = SErr57_ReturnField24();
  fVar5 = (float10)FontShorts_MinThenScaleOrArg(iVar1,*(undefined4 *)(param_1 + 0x184));
  fStack_8 = _DAT_00801628 / (float)DAT_00c2b9a0;
  if ((float10)fStack_8 < fVar5) {
    fStack_8 = (float)fVar5;
  }
  Float_ReturnOrTruncateScaled(fStack_8);
  uVar2 = TheTruncateItCalls();
  if (0x20 < uVar2) {
    uVar2 = 0x20;
  }
  *(uint *)(param_1 + 0x24c) = uVar2;
  CGxFont_GetSizeField24c();
  uVar3 = TheTruncateItCalls();
  *(undefined4 *)(param_1 + 0x17c) = uVar3;
  iVar4 = CGxFont_GetSizeField24c();
  *(int *)(param_1 + 0x178) = iVar4;
  if ((*(uint *)(param_1 + 0x180) & 8) == 0) {
    if ((*(uint *)(param_1 + 0x180) & 1) == 0) goto LAB_005ca11e;
    iVar4 = iVar4 + 2;
  }
  else {
    iVar4 = iVar4 + 4;
  }
  *(int *)(param_1 + 0x178) = iVar4;
LAB_005ca11e:
  uVar3 = 0;
  CGxFont_GetSizeField24c(0);
  iVar4 = FT_Slot_SetWHAndRender4c(uVar3);
  *(float *)(param_1 + 0x188) =
       (float)*(ushort *)(*(int *)(iVar1 + 0x58) + 0xc) / (float)*(ushort *)(iVar1 + 0x44);
  return iVar4 == 0;
}

