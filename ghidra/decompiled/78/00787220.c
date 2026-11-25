
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CSimpleTop_ClipViewportToQuad_OrthoFlipZ(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_14 = 0.0;
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  iVar2 = CopyThisPlusD8QuadIfByte60Bit0(&local_14);
  if (((iVar2 != 0) && (*(int *)(param_1 + 0x318) != 0)) &&
     (*(int *)(*(int *)(param_1 + 0x318) + 0xd4) != 0)) {
    thunk_CGxDevice_CopyMatrixF50();
    thunk_CGxDevice_CopyMatrixAtIndex1ac0();
    thunk_CGxDevice_ReadViewportFloats(&local_34,&local_2c,&local_38,&local_3c);
    local_24 = 0.0;
    local_20 = 0.0;
    local_1c = 0.0;
    local_18 = 0.0;
    CSimpleTop_StoreScaledXY(local_30,local_34);
    CSimpleTop_StoreScaledXY(local_28,local_2c);
    if (local_10 < local_20) {
      local_10 = local_20;
    }
    if (local_18 < local_8) {
      local_8 = local_18;
    }
    if (local_14 < local_24) {
      local_14 = local_24;
    }
    if (local_1c < local_c) {
      local_c = local_1c;
    }
    CGxDevice_StoreOrthoFlipZThenOffset(0);
    HTEXTBLOCK_StoreDividedXY(local_10,local_14);
    HTEXTBLOCK_StoreDividedXY(local_8,local_c);
    if (local_10 < DAT_007ffd74) {
      local_8 = local_8 - local_10;
      local_10 = 0.0;
    }
    fVar1 = local_8;
    if (_DAT_007ff9d8 < local_8) {
      local_8 = 1.0;
      local_10 = local_10 - (fVar1 - _DAT_007ff9d8);
    }
    if (local_14 < DAT_007ffd74) {
      local_c = local_c - local_14;
      local_14 = 0.0;
    }
    fVar1 = local_c;
    if (_DAT_007ff9d8 < local_c) {
      local_c = 1.0;
      local_14 = local_14 - (fVar1 - _DAT_007ff9d8);
    }
    if ((local_10 < local_8) && (local_14 < local_c)) {
      CGxDevice_StoreViewportIfChangedClamped(local_10,local_8,local_14,local_c,0,0x3f800000);
      (**(code **)(**(int **)(param_1 + 0x318) + 0x40))();
    }
    CGxDevice_ForwardArgAt70();
    CGxDevice_ForwardArgAt74();
    CGxDevice_StoreViewportIfChangedClamped(local_30,local_28,local_34,local_2c,local_38,local_3c);
  }
  return;
}

