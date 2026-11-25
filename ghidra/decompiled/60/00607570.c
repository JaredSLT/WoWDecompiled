
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Unit_C_ScaleLinkedModelBy1d0Len(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float local_88;
  float local_84;
  float local_80;
  float local_48 [6];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  if ((*(int *)(param_1 + 0xb2c) != 0) && (iVar1 = M2Model_GetField1cc(), iVar1 != 0)) {
    if ((*(int *)(param_1 + 0xdc) != 0) && (iVar1 = CM2Model_RequireLoadedChildren(0,0), iVar1 == 0)) {
      return;
    }
    if ((*(int *)(param_1 + 0xd8) != 0) && (iVar1 = CM2Model_RequireLoadedChildren(0,0), iVar1 != 0)) {
      uVar2 = LoadDwordAt1d0();
      M2Model_CopyAttachWorldMatrix(&local_88,uVar2);
      local_8 = SQRT(local_88 * local_88 + local_80 * local_80 + local_84 * local_84);
      if ((local_8 != _DAT_007ff9d8) && (DAT_007ffd74 < local_8)) {
        local_48[0] = _DAT_007ff9d8 / local_8;
        local_48[1] = 0.0;
        local_48[2] = 0.0;
        local_48[3] = 0.0;
        local_48[4] = 0.0;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_10 = 0;
        local_c = 0x3f800000;
        local_48[5] = local_48[0];
        local_20 = local_48[0];
        M2Model_StoreMatrixAtBc(local_48);
      }
    }
  }
  return;
}

