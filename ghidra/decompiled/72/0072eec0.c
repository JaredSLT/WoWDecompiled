
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall LCDStreamingText_TickScrollOrRelink(int param_1,undefined4 param_2)

{
  float fVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  float10 fVar5;
  float10 extraout_ST0;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    LCDStreamingText_RelinkFontOrStack(param_2);
    *(undefined4 *)(param_1 + 0x58) = 0;
    return;
  }
  if (*(int *)(param_1 + 0x54) == 0) {
    if (*(uint *)(param_1 + 0x44) < *(uint *)(param_1 + 0x40)) {
      *(undefined4 *)(param_1 + 0x54) = 1;
      *(undefined4 *)(param_1 + 0x40) = 0;
      DVar2 = GetTickCount();
      *(DWORD *)(param_1 + 0x50) = DVar2;
    }
  }
  else if (*(int *)(param_1 + 0x54) == 1) {
    local_8 = (float)(uint)(*(int *)(param_1 + 0x48) * *(int *)(param_1 + 0x40)) * _DAT_00801360;
    DVar2 = GetTickCount();
    *(DWORD *)(param_1 + 0x50) = DVar2;
    uVar3 = *(uint *)(param_1 + 0x3c);
    if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
      uVar3 = 0;
    }
    if (((*(uint *)(uVar3 + 4) & 1) == 0) && (*(uint *)(uVar3 + 4) != 0)) {
      local_8 = local_8 + *(float *)(param_1 + 0x268);
      fVar5 = (float10)*(uint *)(param_1 + 0x4c);
      fVar1 = local_8;
      if (fVar5 <= (float10)local_8) {
        iVar4 = TheTruncateItCalls();
        fVar1 = local_8 - (float)iVar4;
        fVar5 = extraout_ST0;
      }
      *(float *)(param_1 + 0x268) = fVar1;
      if (local_8 < DAT_007ffd74) {
        local_8 = 0.0;
      }
      if (fVar1 < DAT_007ffd74) {
        *(undefined4 *)(param_1 + 0x268) = 0;
      }
      if (fVar5 <= (float10)local_8) {
        iVar4 = TheTruncateItCalls();
        LCDStreamingText_RepositionBASEChildren(-iVar4);
        LCDGfx_ClipPaintChildList(param_2);
        return;
      }
    }
  }
  LCDGfx_ClipPaintChildList(param_2);
  return;
}

