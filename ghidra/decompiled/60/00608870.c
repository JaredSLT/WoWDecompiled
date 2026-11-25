
void __fastcall Nameplate_InsertByDistSq(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  float10 fVar6;
  float10 fVar7;
  
  Unit_C_UnlinkNameplate();
  fVar6 = (float10)Nameplate_OffsetDistSq();
  if (((DAT_00c4d92c & 1) != 0) || (uVar2 = DAT_00c4d92c, DAT_00c4d92c == 0)) {
    uVar2 = 0;
  }
  while ((uVar5 = uVar2, (uVar5 & 1) == 0 && (uVar5 != 0))) {
    uVar2 = *(uint *)(uVar5 + 0x4e0);
    fVar7 = (float10)Nameplate_OffsetDistSq();
    if ((float10)(float)fVar6 <= fVar7) {
      piVar1 = (int *)(param_1 + 0x4dc);
      if (*(int *)(param_1 + 0x4dc) != 0) {
        piVar4 = (int *)Unit_C_NameplateLinkNext(0xffffffff);
        *piVar4 = *piVar1;
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x4e0);
        *piVar1 = 0;
        *(undefined4 *)(param_1 + 0x4e0) = 0;
      }
      iVar3 = *(int *)(uVar5 + 0x4dc);
      *piVar1 = iVar3;
      *(undefined4 *)(param_1 + 0x4e0) = *(undefined4 *)(iVar3 + 4);
      *(int *)(iVar3 + 4) = param_1;
      *(int **)(uVar5 + 0x4dc) = piVar1;
      return;
    }
  }
  piVar1 = (int *)(param_1 + 0x4dc);
  if (*(int *)(param_1 + 0x4dc) != 0) {
    piVar4 = (int *)Unit_C_NameplateLinkNext(0xffffffff);
    *piVar4 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x4e0);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x4e0) = 0;
  }
  *piVar1 = (int)DAT_00c4d928;
  *(undefined4 *)(param_1 + 0x4e0) = *(undefined4 *)((int)DAT_00c4d928 + 4);
  *(int *)((int)DAT_00c4d928 + 4) = param_1;
  DAT_00c4d928 = piVar1;
  return;
}

