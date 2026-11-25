
void __fastcall CM2Batch4_PackFlags_Call17c(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort local_8;
  undefined2 local_6;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x3300) + 0x1c) * 0x1f8 +
          *(int *)(*(int *)(param_1 + 0x48) + 0x140);
  uVar1 = 4;
  if ((*(byte *)(iVar2 + 4) & 1) != 0) {
    uVar1 = 5;
  }
  if ((*(byte *)(iVar2 + 4) & 8) != 0) {
    uVar1 = uVar1 | 2;
  }
  if (1 < *(ushort *)(iVar2 + 0x28)) {
    uVar1 = uVar1 | 0x10;
  }
  _local_8 = CONCAT22(*(undefined2 *)(iVar2 + 0x28),uVar1);
  *(ushort **)(param_1 + 0x3348) = &local_8;
  *(undefined4 *)(param_1 + 0x334c) = 0;
  CM2_BindThenTranslateWorld9c(*(int *)(param_1 + 0x40) + 0x10c);
  M2Particle_DrawBatchThenRecurseChildren(*(undefined4 *)(*(int *)(param_1 + 0x3310) + 0x17c));
  CM2_RestoreDeviceAfterBind();
  return;
}

