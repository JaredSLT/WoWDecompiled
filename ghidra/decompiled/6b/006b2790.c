
void __fastcall CDetailDoodad_FillOffsetIndices(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_10;
  int local_8;
  
  iVar3 = CGxDevice_CallVfuncA8();
  local_10 = *(int *)(param_1 + 0x18);
  iVar6 = 0;
  local_8 = 0;
  if (0 < local_10) {
    do {
      iVar4 = M2Model_Ensure10_ReturnField130();
      piVar1 = *(int **)(iVar4 + 0x50);
      uVar2 = piVar1[2];
      uVar5 = 0;
      if (uVar2 != 0) {
        do {
          iVar4 = uVar5 * 2;
          uVar5 = uVar5 + 1;
          *(short *)(iVar3 + iVar6 * 2) = *(short *)(piVar1[3] + iVar4) + (short)local_8;
          iVar6 = iVar6 + 1;
        } while (uVar5 < uVar2);
      }
      local_8 = local_8 + *piVar1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  CGxDevice_VtableAcThenSetByte1c();
  return;
}

