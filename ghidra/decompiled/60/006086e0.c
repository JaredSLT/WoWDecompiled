
void __thiscall Nameplate_MoveOrCreate(int param_1,float *param_2)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  
  if (*(int *)(param_1 + 0xe60) != 0) {
    if (((byte)DAT_00c4da34 & 4) != 0) {
      Nameplate_UpdateLevel(param_1);
    }
    iVar2 = *(int *)(param_1 + 0xe60);
    fVar3 = *param_2 - *(float *)(iVar2 + 0x508);
    fVar4 = param_2[1] - *(float *)(iVar2 + 0x50c);
    if ((((byte)DAT_00c4da34 & 2) != 0) || (fVar3 * fVar3 + fVar4 * fVar4 != DAT_007ffd74)) {
      *(float *)(iVar2 + 0x508) = *param_2;
      *(float *)(iVar2 + 0x50c) = param_2[1];
      Nameplate_InsertByDistSq();
      WorldFrame_MarkSpellVisuals();
    }
    return;
  }
  uVar5 = Unit_C_AllocNameplate518();
  *(undefined4 *)(param_1 + 0xe60) = uVar5;
  Nameplate_InitFromUnit(param_1);
  piVar1 = *(int **)(param_1 + 0xe60);
  piVar1[0x34] = 1;
  (**(code **)(*piVar1 + 0x88))();
  iVar2 = *(int *)(param_1 + 0xe60);
  *(float *)(iVar2 + 0x508) = *param_2;
  *(float *)(iVar2 + 0x50c) = param_2[1];
  Nameplate_InsertByDistSq();
  WorldFrame_MarkSpellVisuals();
  Unit_C_RetireChatBubble();
  return;
}

